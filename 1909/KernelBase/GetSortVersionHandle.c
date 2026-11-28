/*
 * XREFs of GetSortVersionHandle @ 0x18001B4C4
 * Callers:
 *     MakeSortHashNode @ 0x18001B120 (MakeSortHashNode.c)
 * Callees:
 *     CreateSortVersionDllTableEntry @ 0x18001AF14 (CreateSortVersionDllTableEntry.c)
 *     GetSortVersionDllTableEntry @ 0x18001B5B4 (GetSortVersionDllTableEntry.c)
 *     CleanupSortVersionDllTableEntry @ 0x180082B48 (CleanupSortVersionDllTableEntry.c)
 *     _guard_dispatch_icall_nop @ 0x180091950 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall GetSortVersionHandle(__int64 a1, __int64 a2)
{
  __int64 SortVersionDllTableEntry; // rax
  __int64 v5; // rcx
  _QWORD *v6; // rdi
  __int64 v7; // rsi
  int v8; // ecx
  _QWORD *v9; // rax

  SortVersionDllTableEntry = GetSortVersionDllTableEntry(a2);
  if ( SortVersionDllTableEntry )
    return (*(__int64 (__fastcall **)(__int64, __int64, _QWORD))(SortVersionDllTableEntry + 16))(a1, a2, 0LL);
  v6 = CreateSortVersionDllTableEntry(v5);
  if ( !v6 )
    return 0LL;
  RtlAcquireSRWLockExclusive(&gTblPtrsLock);
  v7 = GetSortVersionDllTableEntry(a2);
  if ( v7 )
  {
    RtlReleaseSRWLockExclusive(&gTblPtrsLock);
    CleanupSortVersionDllTableEntry(v6);
    return (*(__int64 (__fastcall **)(__int64, __int64, _QWORD))(v7 + 16))(a1, a2, 0LL);
  }
  v8 = 0;
  v9 = g_pSortVersionDlls;
  while ( *v9 )
  {
    ++v8;
    if ( (__int64)++v9 >= (__int64)&IoStatusRegChange )
      goto LABEL_7;
  }
  g_pSortVersionDlls[v8] = v6;
LABEL_7:
  if ( v8 == 10 )
  {
    RtlReleaseSRWLockExclusive(&gTblPtrsLock);
    CleanupSortVersionDllTableEntry(v6);
    return 0LL;
  }
  RtlReleaseSRWLockExclusive(&gTblPtrsLock);
  return ((__int64 (__fastcall *)(__int64, __int64, _QWORD))v6[2])(a1, a2, 0LL);
}
