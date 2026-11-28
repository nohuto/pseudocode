/*
 * XREFs of NtfsGetLastVcnForNewMappingPairSize @ 0x1C0042280
 * Callers:
 *     MoveAttributeToOwnRecord @ 0x1C01EC464 (MoveAttributeToOwnRecord.c)
 * Callees:
 *     NtfsRaiseStatusInternal @ 0x1C0007414 (NtfsRaiseStatusInternal.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C000C760 (NtfsStatusTraceAndDebugInternal.c)
 *     memmove @ 0x1C00337C0 (memmove.c)
 *     WPP_SF_qqD @ 0x1C00426B4 (WPP_SF_qqD.c)
 *     NtfsAttachRepairInfoPriv @ 0x1C004FC40 (NtfsAttachRepairInfoPriv.c)
 *     NtfsAttachCorruption_BadOrOrphanFRS @ 0x1C01FE004 (NtfsAttachCorruption_BadOrOrphanFRS.c)
 */

PDEVICE_OBJECT *__fastcall NtfsGetLastVcnForNewMappingPairSize(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 *a4,
        unsigned int a5,
        _QWORD *a6)
{
  unsigned int v6; // r12d
  _BYTE *v7; // rdi
  __int64 v8; // rsi
  unsigned __int64 v9; // r14
  unsigned __int8 v12; // si
  unsigned __int8 v13; // r15
  __int64 v14; // rdx
  PDEVICE_OBJECT *result; // rax
  _QWORD v16[9]; // [rsp+40h] [rbp-48h] BYREF
  int v17; // [rsp+A0h] [rbp+18h]
  __int64 v18; // [rsp+A8h] [rbp+20h]

  v6 = 0;
  v7 = (_BYTE *)(a3 + *(unsigned __int16 *)(a3 + 32));
  v8 = *a4;
  v9 = a3 + *(unsigned int *)(a3 + 4);
  v18 = *a4;
  if ( (unsigned __int64)v7 < v9 )
  {
    while ( *v7 && v6 < a5 )
    {
      v12 = *v7 & 0xF;
      v13 = *v7 >> 4;
      if ( v13 > 8u || v12 > 8u || (v17 = v13 + v12, (unsigned __int64)&v7[v17 + 1] > v9) )
      {
        NtfsAttachCorruption_BadOrOrphanFRS(a1, 2, 75668, (_DWORD)a4, a2 + 8, a2, 0);
        NtfsAttachRepairInfoPriv(a1, 4LL, 0LL, 0x21F00012794LL);
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(a1, 3221225730LL, 75668LL);
        NtfsRaiseStatusInternal(a1, -1073741566, a2 + 8, a2, 75668LL);
      }
      v16[0] = 0LL;
      memmove(v16, v7 + 1, v12);
      v14 = v16[0] + v18;
      v6 += v17 + 1;
      v18 += v16[0];
      v7 += v13 + v12 + 1;
      if ( (unsigned __int64)v7 >= v9 )
      {
        v8 = v14;
        goto LABEL_13;
      }
    }
    v8 = v18;
  }
LABEL_13:
  if ( !*v7 )
    DbgPrintEx(3u, 3u, "New mapping pairs size might not help free up any space in the current attrubute!\n");
  *a6 = v8 - 1;
  result = &WPP_GLOBAL_Control;
  if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control )
  {
    result = (PDEVICE_OBJECT *)*((unsigned int *)WPP_GLOBAL_Control + 27);
    if ( ((unsigned __int8)result & 0x20) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
      && (!a1 || (*(_DWORD *)(a1 + 16) & 0x100000) == 0) )
    {
      return (PDEVICE_OBJECT *)WPP_SF_qqD(
                                 *((_QWORD *)WPP_GLOBAL_Control + 3),
                                 16LL,
                                 &WPP_37cc071c6459309f17f71b4649f8188a_Traceguids,
                                 a1,
                                 v8 - 1);
    }
  }
  return result;
}
