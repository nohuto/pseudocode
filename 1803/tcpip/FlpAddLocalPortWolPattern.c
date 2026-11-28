/*
 * XREFs of FlpAddLocalPortWolPattern @ 0x1C0192DE8
 * Callers:
 *     FlpEnableWakeup @ 0x1C01940C4 (FlpEnableWakeup.c)
 *     FlpSetLocalPortWakePattern @ 0x1C0196318 (FlpSetLocalPortWakePattern.c)
 * Callees:
 *     FlpNdisRequestUnderReference @ 0x1C00816CC (FlpNdisRequestUnderReference.c)
 *     FlpInitializeWolPattern @ 0x1C0081F24 (FlpInitializeWolPattern.c)
 *     memmove @ 0x1C0095100 (memmove.c)
 *     FlpAddEthernetHeaderPatternAndMask @ 0x1C0190910 (FlpAddEthernetHeaderPatternAndMask.c)
 *     FlpUpdateWakeSlotStatisticWatermarks @ 0x1C0196924 (FlpUpdateWakeSlotStatisticWatermarks.c)
 */

__int64 __fastcall FlpAddLocalPortWolPattern(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int16 a4,
        int a5,
        void *Src,
        size_t Size,
        _DWORD *a8)
{
  unsigned int v9; // r15d
  __int64 v11; // r14
  __int16 v12; // r12
  int v14; // eax
  ULONG v15; // edi
  ULONG *PoolWithTagPriority; // rax
  __int64 v17; // rsi
  const void *v18; // rdx
  size_t v19; // r8
  __int64 v20; // r9
  _BYTE *v21; // rdi
  __int16 v22; // cx
  _BYTE *v23; // r12
  unsigned int v24; // edi
  unsigned int i; // eax
  int v26; // edi
  int v27; // [rsp+40h] [rbp-30h]
  __int64 v28; // [rsp+48h] [rbp-28h] BYREF
  __int64 v29; // [rsp+50h] [rbp-20h]
  _RTL_BITMAP BitMapHeader; // [rsp+58h] [rbp-18h] BYREF
  __int16 v31; // [rsp+B0h] [rbp+40h] BYREF
  unsigned __int16 v32; // [rsp+B2h] [rbp+42h]
  char v33; // [rsp+C0h] [rbp+50h]

  v33 = a3;
  v9 = a2;
  LODWORD(v11) = 0;
  v12 = *(_WORD *)(*(_QWORD *)(a1 + 32) + 92LL);
  if ( !(unsigned __int8)NetioNcmFastCheckIsAoAcCapable(a1, a2, a3) )
    return 3221225473LL;
  v14 = 20;
  if ( v9 != 6 )
    v14 = 8;
  v15 = *(unsigned __int8 *)(a1 + 984) + v14 + (unsigned __int8)byte_1C01E4AEA[16 * (v12 & 1)];
  LODWORD(v29) = v15 + (((v15 + 31) >> 3) & 0x1FFFFFFC) + 196;
  PoolWithTagPriority = (ULONG *)ExAllocatePoolWithTagPriority(
                                   (POOL_TYPE)512,
                                   (unsigned int)v29,
                                   0x676E6C46u,
                                   LowPoolPriority);
  v17 = (__int64)PoolWithTagPriority;
  if ( !PoolWithTagPriority )
    return 3221225626LL;
  FlpInitializeWolPattern(PoolWithTagPriority, v15, &BitMapHeader, &v28);
  v18 = Src;
  v19 = (unsigned int)Size;
  *(_WORD *)(v17 + 16) = Size;
  memmove((void *)(v17 + 18), v18, v19);
  v21 = (_BYTE *)v28;
  if ( !*(_DWORD *)(a1 + 216) )
  {
    v22 = 2048;
    if ( v12 != 2 )
      v22 = -31011;
    v11 = (unsigned int)FlpAddEthernetHeaderPatternAndMask(
                          0,
                          *(unsigned __int8 *)(a1 + 984),
                          v22,
                          v20,
                          a1 + 1272,
                          &BitMapHeader,
                          v28);
    v21 += v11;
    v28 = (__int64)v21;
  }
  if ( v12 == 2 )
  {
    *v21 = 69;
    RtlSetBits(&BitMapHeader, v11, 1u);
    v21[9] = v9;
    RtlSetBits(&BitMapHeader, v11 + 9, 1u);
    v23 = v21 + 20;
    v27 = 22;
  }
  else
  {
    *(_DWORD *)v21 = 96;
    RtlSetBits(&BitMapHeader, v11, 1u);
    v21[6] = v9;
    RtlSetBits(&BitMapHeader, v11 + 6, 1u);
    v23 = v21 + 40;
    v27 = 42;
  }
  if ( v33 )
  {
    v24 = 0;
    NetioNcmQueryRtcPortRange(&v31, v9);
    for ( i = v32; i; i >>= 1 )
      ++v24;
    a4 = v31;
  }
  else
  {
    v24 = 16;
  }
  *((_WORD *)v23 + 1) = a4;
  RtlSetBits(&BitMapHeader, v11 + v27, v24 >> 3);
  *(_DWORD *)(v17 + 8) = a5;
  v26 = FlpNdisRequestUnderReference(a1, 0, 1u, -50265846, v17, v29, 0LL);
  if ( v26 < 0 )
  {
    _InterlockedIncrement((volatile signed __int32 *)(a1 + 900));
  }
  else
  {
    *a8 = *(_DWORD *)(v17 + 148);
    _InterlockedIncrement((volatile signed __int32 *)(a1 + 904));
    FlpUpdateWakeSlotStatisticWatermarks(a1);
  }
  ExFreePoolWithTag((PVOID)v17, 0);
  return (unsigned int)v26;
}
