/*
 * XREFs of FlpAddLocalPortWolPattern @ 0x1C019E610
 * Callers:
 *     FlpEnableWakeup @ 0x1C019F938 (FlpEnableWakeup.c)
 *     FlpSetLocalPortWakePattern @ 0x1C01A1EFC (FlpSetLocalPortWakePattern.c)
 * Callees:
 *     FlpInitializeWolPattern @ 0x1C00844F4 (FlpInitializeWolPattern.c)
 *     FlpNdisRequestUnderReference @ 0x1C009200C (FlpNdisRequestUnderReference.c)
 *     memmove @ 0x1C00A0080 (memmove.c)
 *     FlpUpdateWakeSlotStatisticWatermarks @ 0x1C01A2668 (FlpUpdateWakeSlotStatisticWatermarks.c)
 *     FlpAddEthernetHeaderPatternAndMask @ 0x1C01A5AD0 (FlpAddEthernetHeaderPatternAndMask.c)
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
  __int64 v8; // rax
  __int64 v9; // r14
  unsigned int v11; // r15d
  int v13; // r12d
  int v15; // eax
  ULONG v16; // edi
  ULONG *PoolWithTagPriority; // rax
  __int64 v18; // rsi
  const void *v19; // rdx
  size_t v20; // r8
  int v21; // r9d
  _BYTE *v22; // rdi
  unsigned __int16 v23; // cx
  _BYTE *v24; // r12
  unsigned int v25; // edi
  unsigned int i; // eax
  int v27; // edi
  int v28; // [rsp+40h] [rbp-30h]
  __int64 v29; // [rsp+48h] [rbp-28h] BYREF
  __int64 v30; // [rsp+50h] [rbp-20h]
  _RTL_BITMAP BitMapHeader; // [rsp+58h] [rbp-18h] BYREF
  int v32; // [rsp+B0h] [rbp+40h] BYREF
  char v33; // [rsp+C0h] [rbp+50h]

  v33 = a3;
  v8 = *(_QWORD *)(a1 + 32);
  v29 = 0LL;
  LODWORD(v9) = 0;
  v11 = a2;
  v13 = *(unsigned __int16 *)(v8 + 92);
  v32 = 0;
  BitMapHeader = 0LL;
  if ( !(unsigned __int8)NetioNcmFastCheckIsAoAcCapable(a1, a2, a3) )
    return 3221225473LL;
  v15 = 20;
  if ( v11 != 6 )
    v15 = 8;
  v16 = *(unsigned __int8 *)(a1 + 984) + v15 + (unsigned __int8)byte_1C020193A[16 * (v13 & 1)];
  LODWORD(v30) = v16 + (((v16 + 31) >> 3) & 0x1FFFFFFC) + 196;
  PoolWithTagPriority = (ULONG *)ExAllocatePoolWithTagPriority(
                                   (POOL_TYPE)512,
                                   (unsigned int)v30,
                                   0x676E6C46u,
                                   LowPoolPriority);
  v18 = (__int64)PoolWithTagPriority;
  if ( !PoolWithTagPriority )
    return 3221225626LL;
  FlpInitializeWolPattern(PoolWithTagPriority, v16, &BitMapHeader, &v29);
  v19 = Src;
  v20 = (unsigned int)Size;
  *(_WORD *)(v18 + 16) = Size;
  memmove((void *)(v18 + 18), v19, v20);
  v22 = (_BYTE *)v29;
  if ( !*(_DWORD *)(a1 + 216) )
  {
    v23 = 2048;
    if ( v13 != 2 )
      v23 = -31011;
    v9 = (unsigned int)FlpAddEthernetHeaderPatternAndMask(
                         0,
                         *(unsigned __int8 *)(a1 + 984),
                         v23,
                         v21,
                         a1 + 1300,
                         &BitMapHeader,
                         v29);
    v22 += v9;
    v29 = (__int64)v22;
  }
  if ( v13 == 2 )
  {
    *v22 = 69;
    RtlSetBits(&BitMapHeader, v9, 1u);
    v22[9] = v11;
    RtlSetBits(&BitMapHeader, v9 + 9, 1u);
    v24 = v22 + 20;
    v28 = 22;
  }
  else
  {
    *(_DWORD *)v22 = 96;
    RtlSetBits(&BitMapHeader, v9, 1u);
    v22[6] = v11;
    RtlSetBits(&BitMapHeader, v9 + 6, 1u);
    v24 = v22 + 40;
    v28 = 42;
  }
  if ( v33 )
  {
    v25 = 0;
    NetioNcmQueryRtcPortRange(&v32, v11);
    for ( i = HIWORD(v32); i; i >>= 1 )
      ++v25;
    a4 = v32;
  }
  else
  {
    v25 = 16;
  }
  *((_WORD *)v24 + 1) = a4;
  RtlSetBits(&BitMapHeader, v9 + v28, v25 >> 3);
  *(_DWORD *)(v18 + 8) = a5;
  v27 = FlpNdisRequestUnderReference(a1, 0, 1u, -50265846, v18, v30, 0LL);
  if ( v27 < 0 )
  {
    _InterlockedIncrement((volatile signed __int32 *)(a1 + 900));
  }
  else
  {
    *a8 = *(_DWORD *)(v18 + 148);
    _InterlockedIncrement((volatile signed __int32 *)(a1 + 904));
    FlpUpdateWakeSlotStatisticWatermarks(a1);
  }
  ExFreePoolWithTag((PVOID)v18, 0);
  return (unsigned int)v27;
}
