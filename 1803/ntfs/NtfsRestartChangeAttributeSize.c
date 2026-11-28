/*
 * XREFs of NtfsRestartChangeAttributeSize @ 0x1C01131D8
 * Callers:
 *     NtfsRestartDeleteSimpleRoot @ 0x1C0112DA4 (NtfsRestartDeleteSimpleRoot.c)
 *     NtfsRestartInsertSimpleRoot @ 0x1C01130B8 (NtfsRestartInsertSimpleRoot.c)
 * Callees:
 *     NtfsRaiseStatusInternal @ 0x1C00010E0 (NtfsRaiseStatusInternal.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C002C6C8 (NtfsStatusTraceAndDebugInternal.c)
 *     memmove @ 0x1C002D000 (memmove.c)
 *     NtfsAttachRepairInfoPriv @ 0x1C0047E90 (NtfsAttachRepairInfoPriv.c)
 *     NtfsAttachCorruptionSimple @ 0x1C01A6C74 (NtfsAttachCorruptionSimple.c)
 */

char __fastcall NtfsRestartChangeAttributeSize(__int64 a1, __int64 a2, unsigned __int64 a3, unsigned int a4, char a5)
{
  __int64 v5; // rax
  int v10; // edi
  unsigned int v11; // r10d
  const void *v12; // rdx
  int v13; // r8d
  int v14; // ecx
  char result; // al
  int v16; // [rsp+28h] [rbp-20h]

  v5 = *(unsigned int *)(a3 + 4);
  v10 = a4 - v5;
  v11 = *(_DWORD *)(a2 + 24);
  v12 = (const void *)(v5 + a3);
  v13 = *(_DWORD *)(a2 + 28) - v11;
  v14 = a2 + v11 - (_DWORD)v12;
  if ( v14 < 0
    || *(_DWORD *)(a2 + 28) > *(_DWORD *)(*(_QWORD *)(a1 + 64) + 352LL)
    || v13 < 0
    || v14 >= v11
    || a3 > (unsigned __int64)v12
    || v10 > v13
    || (int)v11 <= (int)(v5 - a4) )
  {
    if ( !a5 )
    {
      NtfsAttachCorruptionSimple(a1, 2, 2, 210286, 0, v16);
      NtfsAttachRepairInfoPriv(a1, 0, 0LL, (_LIST_ENTRY *)0x1680003356ELL);
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 3221225522LL, 210286LL);
      NtfsRaiseStatusInternal(a1, -1073741774, 0, 0, 210286LL);
    }
    return 0;
  }
  else
  {
    memmove((void *)(a3 + a4), v12, v14);
    *(_DWORD *)(a2 + 24) += v10;
    result = 1;
    *(_DWORD *)(a3 + 4) = a4;
  }
  return result;
}
