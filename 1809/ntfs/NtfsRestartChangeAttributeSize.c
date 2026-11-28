/*
 * XREFs of NtfsRestartChangeAttributeSize @ 0x1C0123A08
 * Callers:
 *     NtfsRestartDeleteSimpleRoot @ 0x1C01235D4 (NtfsRestartDeleteSimpleRoot.c)
 *     NtfsRestartInsertSimpleRoot @ 0x1C01238E8 (NtfsRestartInsertSimpleRoot.c)
 * Callees:
 *     NtfsRaiseStatusInternal @ 0x1C0001A74 (NtfsRaiseStatusInternal.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0031010 (NtfsStatusTraceAndDebugInternal.c)
 *     memmove @ 0x1C0031A80 (memmove.c)
 *     NtfsAttachRepairInfoPriv @ 0x1C004BB30 (NtfsAttachRepairInfoPriv.c)
 *     NtfsAttachCorruptionSimple @ 0x1C01C24F0 (NtfsAttachCorruptionSimple.c)
 */

char __fastcall NtfsRestartChangeAttributeSize(__int64 a1, __int64 a2, unsigned __int64 a3, unsigned int a4, char a5)
{
  __int64 v7; // rdx
  int v10; // edi
  const void *v11; // rdx
  int v12; // r10d
  int v13; // r8d
  int v14; // ecx
  char result; // al
  int v16; // [rsp+28h] [rbp-20h]

  v7 = *(unsigned int *)(a3 + 4);
  v10 = a4 - v7;
  v11 = (const void *)(a3 + v7);
  v12 = *(_DWORD *)(a2 + 24);
  v13 = *(_DWORD *)(a2 + 28) - v12;
  v14 = a2 + v12 - (_DWORD)v11;
  if ( v14 < 0
    || *(_DWORD *)(a2 + 28) > *(_DWORD *)(*(_QWORD *)(a1 + 64) + 352LL)
    || v13 < 0
    || v14 >= (unsigned int)v12
    || a3 > (unsigned __int64)v11
    || v10 > v13
    || v12 <= -v10 )
  {
    if ( !a5 )
    {
      NtfsAttachCorruptionSimple(a1, 2, 2, 211314, 0, v16);
      NtfsAttachRepairInfoPriv(a1, 0, 0LL, (_LIST_ENTRY *)0x16800033972LL);
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 3221225522LL, 211314LL);
      NtfsRaiseStatusInternal(a1, -1073741774, 0, 0, 211314LL);
    }
    return 0;
  }
  else
  {
    memmove((void *)(a3 + a4), v11, v14);
    *(_DWORD *)(a2 + 24) += v10;
    result = 1;
    *(_DWORD *)(a3 + 4) = a4;
  }
  return result;
}
