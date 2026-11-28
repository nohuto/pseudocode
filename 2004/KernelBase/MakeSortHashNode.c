/*
 * XREFs of MakeSortHashNode @ 0x1800401C8
 * Callers:
 *     LCMapStringEx @ 0x18001BD50 (LCMapStringEx.c)
 *     CompareStringA @ 0x18001D3C0 (CompareStringA.c)
 *     lstrcmpW @ 0x180021BF0 (lstrcmpW.c)
 *     GetSortNode @ 0x180021F70 (GetSortNode.c)
 *     lstrcmpiW @ 0x180022260 (lstrcmpiW.c)
 *     StrStrIW @ 0x1800224E0 (StrStrIW.c)
 *     CompareStringW @ 0x180022710 (CompareStringW.c)
 *     SortCompareString @ 0x180025AC0 (SortCompareString.c)
 *     InitializeInvariantSort @ 0x18003FCD0 (InitializeInvariantSort.c)
 *     SortFindString @ 0x18004D5E0 (SortFindString.c)
 *     SortGetToken @ 0x180075C70 (SortGetToken.c)
 * Callees:
 *     GetNamedLocaleHashNode @ 0x18001B4D0 (GetNamedLocaleHashNode.c)
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x1800265C0 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     IsMinwinVersion @ 0x180040318 (IsMinwinVersion.c)
 *     InsertSortHashNode @ 0x18004034C (InsertSortHashNode.c)
 *     GetSortVersionDllTableEntry @ 0x18004054C (GetSortVersionDllTableEntry.c)
 *     EnsureSortVersionDllTableEntry @ 0x180091CDC (EnsureSortVersionDllTableEntry.c)
 *     _guard_dispatch_icall_nop @ 0x180092760 (_guard_dispatch_icall_nop.c)
 *     MinSortGetHandle @ 0x1800D7D74 (MinSortGetHandle.c)
 */

__int64 __fastcall MakeSortHashNode(unsigned __int16 *a1, __int64 a2, __int64 a3)
{
  __int64 NamedLocaleHashNode; // rdi
  __int64 v7; // rax
  __int64 Handle; // rax
  void *v9; // rdi
  __int64 inserted; // rsi
  __int64 SortVersionDllTableEntry; // rax

  NamedLocaleHashNode = 0LL;
  if ( a1 )
    NamedLocaleHashNode = GetNamedLocaleHashNode(a1, 0);
  if ( (unsigned int)IsMinwinVersion(a2) || (unsigned int)(*(_DWORD *)(a2 + 4) - 393728) <= 0xFEF9FDFF )
  {
    if ( NamedLocaleHashNode )
      NamedLocaleHashNode = *(_QWORD *)(NamedLocaleHashNode + 24);
  }
  else
  {
    if ( !NamedLocaleHashNode )
      return 0LL;
    NamedLocaleHashNode = *(_QWORD *)(*(_QWORD *)(NamedLocaleHashNode + 96) + 24LL);
  }
  if ( (unsigned int)IsMinwinVersion(a2) )
  {
    Handle = MinSortGetHandle((unsigned __int16 *)NamedLocaleHashNode);
    goto LABEL_13;
  }
  v7 = EnsureSortVersionDllTableEntry(a2);
  if ( !v7 )
    return 0LL;
  Handle = (*(__int64 (__fastcall **)(__int64, __int64, _QWORD))(v7 + 16))(NamedLocaleHashNode, a2, 0LL);
LABEL_13:
  v9 = (void *)Handle;
  if ( !Handle || a1 && (int)StringCchCopyW((char *)(Handle + 16), 85LL, (char *)a1) < 0 )
    return 0LL;
  inserted = InsertSortHashNode(v9, a3, a1 != 0LL);
  if ( (void *)inserted != v9 )
  {
    if ( (unsigned int)IsMinwinVersion(a2) )
    {
      RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, v9);
    }
    else
    {
      SortVersionDllTableEntry = GetSortVersionDllTableEntry(a2);
      if ( SortVersionDllTableEntry )
        (*(void (__fastcall **)(void *))(SortVersionDllTableEntry + 24))(v9);
    }
  }
  return inserted;
}
