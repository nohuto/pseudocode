/*
 * XREFs of NtfsGetLastVcnForNewMappingPairSize @ 0x1C0042100
 * Callers:
 *     MoveAttributeToOwnRecord @ 0x1C01EB424 (MoveAttributeToOwnRecord.c)
 * Callees:
 *     NtfsRaiseStatusInternal @ 0x1C001389C (NtfsRaiseStatusInternal.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0018BA0 (NtfsStatusTraceAndDebugInternal.c)
 *     memmove @ 0x1C0033640 (memmove.c)
 *     WPP_SF_qqD @ 0x1C0042534 (WPP_SF_qqD.c)
 *     NtfsAttachRepairInfoPriv @ 0x1C004FAB0 (NtfsAttachRepairInfoPriv.c)
 *     NtfsAttachCorruption_BadOrOrphanFRS @ 0x1C01FCF44 (NtfsAttachCorruption_BadOrOrphanFRS.c)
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
  unsigned __int8 v13; // si
  unsigned __int8 v14; // r15
  __int64 v15; // rdx
  PDEVICE_OBJECT *result; // rax
  _QWORD v17[9]; // [rsp+40h] [rbp-48h] BYREF
  int v18; // [rsp+A0h] [rbp+18h]
  __int64 v19; // [rsp+A8h] [rbp+20h]

  v6 = 0;
  v7 = (_BYTE *)(a3 + *(unsigned __int16 *)(a3 + 32));
  v8 = *a4;
  v9 = a3 + *(unsigned int *)(a3 + 4);
  v19 = *a4;
  if ( (unsigned __int64)v7 < v9 )
  {
    while ( *v7 && v6 < a5 )
    {
      v13 = *v7 & 0xF;
      v14 = *v7 >> 4;
      if ( v14 > 8u || v13 > 8u || (v18 = v14 + v13, (unsigned __int64)&v7[v18 + 1] > v9) )
      {
        NtfsAttachCorruption_BadOrOrphanFRS(a1, 2, 75668, (_DWORD)a4, a2 + 8, a2, 0);
        NtfsAttachRepairInfoPriv(a1, 4LL, 0LL, 0x21F00012794LL);
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(a1, 3221225730LL, 75668LL);
        NtfsRaiseStatusInternal(a1, -1073741566, a2 + 8, a2, 75668LL);
      }
      v17[0] = 0LL;
      memmove(v17, v7 + 1, v13);
      v15 = v17[0] + v19;
      v6 += v18 + 1;
      v19 += v17[0];
      v7 += v14 + v13 + 1;
      if ( (unsigned __int64)v7 >= v9 )
      {
        v8 = v15;
        goto LABEL_13;
      }
    }
    v8 = v19;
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
                                 v8 - 1,
                                 *(unsigned __int16 *)(a3 + 14));
    }
  }
  return result;
}
