/*
 * XREFs of NtfsScanForFreeInstance @ 0x1C01B9354
 * Callers:
 *     NtfsCreateAttributeWithAllocation @ 0x1C00B5F58 (NtfsCreateAttributeWithAllocation.c)
 *     NtfsCreateAttributeWithValue @ 0x1C0119DD0 (NtfsCreateAttributeWithValue.c)
 * Callees:
 *     NtfsRaiseStatusInternal @ 0x1C0001A74 (NtfsRaiseStatusInternal.c)
 *     __security_check_cookie @ 0x1C0030B50 (__security_check_cookie.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0031010 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsAttachRepairInfoPriv @ 0x1C004BB30 (NtfsAttachRepairInfoPriv.c)
 *     NtfsAttachCorruption_BadOrOrphanFRS @ 0x1C01C2A04 (NtfsAttachCorruption_BadOrOrphanFRS.c)
 */

__int64 __fastcall NtfsScanForFreeInstance(__int64 a1, __int64 a2, unsigned __int64 a3)
{
  unsigned int v3; // ebx
  unsigned __int64 v4; // r9
  unsigned int v7; // edx
  int v8; // r10d
  __int64 v9; // rcx
  unsigned __int16 *i; // r9
  __int64 v12; // r11
  unsigned int v13; // esi
  unsigned __int16 v14; // r8
  unsigned __int16 *v15; // r14
  unsigned __int16 v16; // ax
  unsigned int v17; // edi
  unsigned __int16 v18; // cx
  __int64 v19; // rcx
  __int64 v20; // rbp
  _WORD v21[128]; // [rsp+40h] [rbp-138h] BYREF

  v3 = 0;
  v4 = a3 + *(unsigned __int16 *)(a3 + 20);
  v7 = 0;
  v8 = 0xFFFF;
  if ( *(_DWORD *)v4 == -1 )
    return 0LL;
  do
  {
    if ( v7 >= 0x80 )
    {
      NtfsAttachCorruption_BadOrOrphanFRS(a1, 2, 222524, v4, a2 + 8, a2, 0);
      NtfsAttachRepairInfoPriv(a1, 256, 0LL, (_LIST_ENTRY *)0x2880003653CLL);
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 3221225730LL, 222524LL);
      NtfsRaiseStatusInternal(a1, -1073741566, a2 + 8, a2, 222524LL);
    }
    v9 = v7++;
    v21[v9] = *(_WORD *)(v4 + 14);
    v4 += *(unsigned int *)(v4 + 4);
    if ( v4 < a3 || v4 >= a3 + *(unsigned int *)(*(_QWORD *)(a2 + 96) + 352LL) )
    {
      v20 = a2 + 8;
      NtfsAttachCorruption_BadOrOrphanFRS(a1, 2, 222532, v4, v20, 0LL, 0);
      NtfsAttachRepairInfoPriv(a1, 256, 0LL, (_LIST_ENTRY *)0xA800036544LL);
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 3221225730LL, 222532LL);
      NtfsRaiseStatusInternal(a1, -1073741566, v20, 0, 222532LL);
    }
  }
  while ( *(_DWORD *)v4 != -1 );
  if ( !v7 )
    return 0LL;
  if ( v7 == 1 )
    return !v21[0];
  for ( i = v21; ; ++i )
  {
    v12 = v3 + 1;
    v13 = v12;
    v14 = v21[v3];
    if ( (unsigned int)v12 < v7 )
    {
      v15 = &v21[v12];
      do
      {
        v16 = *v15;
        v17 = v13;
        ++v15;
        v18 = v16;
        if ( v16 >= v14 )
        {
          v18 = v14;
          v17 = v3;
        }
        ++v13;
        v3 = v17;
        v14 = v18;
      }
      while ( v13 < v7 );
    }
    if ( (_WORD)v8 + 1 != v14 )
      break;
    v8 = v14;
    v19 = v3;
    v3 = v12;
    v21[v19] = *i;
    *i = v14;
    if ( (unsigned int)v12 >= v7 )
      return (unsigned __int16)v7;
  }
  return (unsigned int)(v8 + 1);
}
