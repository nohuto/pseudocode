/*
 * XREFs of NtfsScanForFreeInstance @ 0x1C01F4414
 * Callers:
 *     NtfsCreateAttributeWithAllocation @ 0x1C0109188 (NtfsCreateAttributeWithAllocation.c)
 *     NtfsCreateAttributeWithValue @ 0x1C0135D00 (NtfsCreateAttributeWithValue.c)
 * Callees:
 *     NtfsRaiseStatusInternal @ 0x1C0007414 (NtfsRaiseStatusInternal.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C000C760 (NtfsStatusTraceAndDebugInternal.c)
 *     __security_check_cookie @ 0x1C0032400 (__security_check_cookie.c)
 *     NtfsAttachRepairInfoPriv @ 0x1C004FC40 (NtfsAttachRepairInfoPriv.c)
 *     NtfsAttachCorruption_BadOrOrphanFRS @ 0x1C01FE004 (NtfsAttachCorruption_BadOrOrphanFRS.c)
 */

__int64 __fastcall NtfsScanForFreeInstance(__int64 a1, __int64 a2, unsigned __int64 a3)
{
  unsigned int v3; // ebx
  unsigned __int64 v4; // r10
  unsigned int v6; // r9d
  int v7; // r11d
  __int64 v8; // rcx
  unsigned __int16 *i; // r8
  __int64 v11; // r10
  unsigned int v12; // esi
  unsigned __int16 v13; // dx
  unsigned __int16 *v14; // r14
  unsigned __int16 v15; // ax
  unsigned int v16; // edi
  unsigned __int16 v17; // cx
  __int64 v18; // rcx
  int v19; // esi
  _WORD v20[128]; // [rsp+40h] [rbp-128h] BYREF

  v3 = 0;
  v4 = a3 + *(unsigned __int16 *)(a3 + 20);
  v6 = 0;
  v7 = 0xFFFF;
  if ( *(_DWORD *)v4 == -1 )
    return 0LL;
  do
  {
    v8 = v6++;
    v20[v8] = *(_WORD *)(v4 + 14);
    v4 += *(unsigned int *)(v4 + 4);
    if ( v4 < a3 || v4 >= a3 + *(unsigned int *)(*(_QWORD *)(a2 + 96) + 360LL) )
    {
      v19 = a2 + 8;
      NtfsAttachCorruption_BadOrOrphanFRS(a1, 2, 222419, v6, a2 + 8, 0LL, 0);
      NtfsAttachRepairInfoPriv(a1, 256, 0LL, (_LIST_ENTRY *)0xA8000364D3LL);
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 3221225730LL, 222419LL);
      NtfsRaiseStatusInternal(a1, -1073741566, v19, 0, 222419LL);
    }
  }
  while ( *(_DWORD *)v4 != -1 );
  if ( !v6 )
    return 0LL;
  if ( v6 == 1 )
    return !v20[0];
  for ( i = v20; ; ++i )
  {
    v11 = v3 + 1;
    v12 = v11;
    v13 = v20[v3];
    if ( (unsigned int)v11 < v6 )
    {
      v14 = &v20[v11];
      do
      {
        v15 = *v14;
        v16 = v12;
        ++v14;
        v17 = v15;
        if ( v15 >= v13 )
        {
          v17 = v13;
          v16 = v3;
        }
        ++v12;
        v3 = v16;
        v13 = v17;
      }
      while ( v12 < v6 );
    }
    if ( (_WORD)v7 + 1 != v13 )
      break;
    v7 = v13;
    v18 = v3;
    v3 = v11;
    v20[v18] = *i;
    *i = v13;
    if ( (unsigned int)v11 >= v6 )
      return (unsigned __int16)v6;
  }
  return (unsigned int)(v7 + 1);
}
