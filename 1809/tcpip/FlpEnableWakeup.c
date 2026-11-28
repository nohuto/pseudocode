/*
 * XREFs of FlpEnableWakeup @ 0x1C00D6200
 * Callers:
 *     FlSetInterface @ 0x1C00AAB70 (FlSetInterface.c)
 * Callees:
 *     RoReferenceEx @ 0x1C009A15C (RoReferenceEx.c)
 *     FlpNdisRequestUnderReference @ 0x1C00AB128 (FlpNdisRequestUnderReference.c)
 *     FlpDereferenceWolProviderInterface @ 0x1C00AB498 (FlpDereferenceWolProviderInterface.c)
 *     FlpInitializeWolPattern @ 0x1C00ABCB0 (FlpInitializeWolPattern.c)
 *     FlpAddUnicastEthernetWakeEmulation @ 0x1C00D62B8 (FlpAddUnicastEthernetWakeEmulation.c)
 *     FlpAddWolForTcpSyn @ 0x1C00D6318 (FlpAddWolForTcpSyn.c)
 *     FlpAddEthernetHeaderPatternAndMask @ 0x1C00D6630 (FlpAddEthernetHeaderPatternAndMask.c)
 *     WPP_SF_Dd @ 0x1C0131400 (WPP_SF_Dd.c)
 *     FlpUpdateWakeSlotStatisticWatermarks @ 0x1C01B03AC (FlpUpdateWakeSlotStatisticWatermarks.c)
 */

__int64 __fastcall FlpEnableWakeup(__int64 a1)
{
  int v1; // eax
  PDEVICE_OBJECT v3; // rcx
  __int16 v5; // r12
  ULONG v6; // r14d
  ULONG v7; // edi
  ULONG *PoolWithTagPriority; // rax
  __int64 v9; // rsi
  PDEVICE_OBJECT v10; // rcx
  ULONG v11; // r14d
  __int16 v12; // r12
  ULONG v13; // edi
  SIZE_T v14; // r13
  ULONG *v15; // rax
  __int64 v16; // rsi
  int v17; // r9d
  _BYTE *v18; // rdi
  unsigned __int16 v19; // cx
  _BYTE *v20; // r13
  int v21; // r12d
  unsigned int v22; // edi
  unsigned int i; // eax
  int v24; // edi
  int v25; // r9d
  _BYTE *v26; // rdi
  unsigned __int16 v27; // cx
  _BYTE *v28; // r15
  int v29; // r12d
  unsigned int v30; // edi
  unsigned int j; // eax
  int v32; // r15d
  int v33; // [rsp+28h] [rbp-21h]
  _RTL_BITMAP BitMapHeader; // [rsp+40h] [rbp-9h] BYREF
  _RTL_BITMAP v35; // [rsp+50h] [rbp+7h] BYREF
  __int16 v36; // [rsp+B0h] [rbp+67h] BYREF
  unsigned __int16 v37; // [rsp+B2h] [rbp+69h]
  __int64 v38; // [rsp+B8h] [rbp+6Fh] BYREF
  __int64 v39; // [rsp+C0h] [rbp+77h] BYREF
  __int64 v40; // [rsp+C8h] [rbp+7Fh] BYREF

  v1 = *(_DWORD *)(a1 + 216);
  if ( (!v1 || v1 == 9) && RoReferenceEx((volatile signed __int32 *)(a1 + 764)) )
  {
    if ( *(_DWORD *)(a1 + 216) != 9 && (int)FlpAddWolForTcpSyn(a1) < 0 )
    {
      v3 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
        && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 2u
        && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 4) != 0 )
      {
        WPP_SF_Dd(*((_QWORD *)WPP_GLOBAL_Control + 3), 38LL, &WPP_cf3da08065f03a976e4fe30e318f6a38_Traceguids);
      }
    }
    if ( (*(_DWORD *)(a1 + 712) & 1) != 0 && (*(_DWORD *)(a1 + 1012) & 0x1000) != 0 )
    {
      v5 = *(_WORD *)(*(_QWORD *)(a1 + 32) + 92LL);
      v6 = 0;
      if ( !(unsigned __int8)NetioNcmFastCheckIsAoAcCapable(v3) )
        goto LABEL_20;
      v7 = *((unsigned __int8 *)&AddressFamilyInformation + 16 * (v5 & 1) + 2) + *(unsigned __int8 *)(a1 + 984) + 20;
      LODWORD(v38) = v7 + (((v7 + 31) >> 3) & 0x1FFFFFFC) + 196;
      PoolWithTagPriority = (ULONG *)ExAllocatePoolWithTagPriority(
                                       (POOL_TYPE)512,
                                       (unsigned int)v38,
                                       0x676E6C46u,
                                       LowPoolPriority);
      v9 = (__int64)PoolWithTagPriority;
      if ( !PoolWithTagPriority )
        goto LABEL_20;
      FlpInitializeWolPattern(PoolWithTagPriority, v7, &BitMapHeader, &v39);
      v18 = (_BYTE *)v39;
      *(_WORD *)(v9 + 16) = 50;
      *(_OWORD *)(v9 + 18) = xmmword_1C01DB230;
      *(_OWORD *)(v9 + 34) = xmmword_1C01DB240;
      *(_OWORD *)(v9 + 50) = xmmword_1C01DB250;
      *(_WORD *)(v9 + 66) = 0;
      if ( !*(_DWORD *)(a1 + 216) )
      {
        v19 = 2048;
        if ( v5 != 2 )
          v19 = -31011;
        v6 = FlpAddEthernetHeaderPatternAndMask(
               0,
               *(unsigned __int8 *)(a1 + 984),
               v19,
               v17,
               a1 + 1272,
               &BitMapHeader,
               (__int64)v18);
        v18 += v6;
        v39 = (__int64)v18;
      }
      if ( v5 == 2 )
      {
        *v18 = 69;
        RtlSetBits(&BitMapHeader, v6, 1u);
        v18[9] = 6;
        RtlSetBits(&BitMapHeader, v6 + 9, 1u);
        v20 = v18 + 20;
        v21 = 22;
      }
      else
      {
        *(_DWORD *)v18 = 96;
        RtlSetBits(&BitMapHeader, v6, 1u);
        v18[6] = 6;
        RtlSetBits(&BitMapHeader, v6 + 6, 1u);
        v20 = v18 + 40;
        v21 = 42;
      }
      v22 = 0;
      NetioNcmQueryRtcPortRange(&v36, 6LL);
      for ( i = v37; i; i >>= 1 )
        ++v22;
      *((_WORD *)v20 + 1) = v36;
      RtlSetBits(&BitMapHeader, v21 + v6, v22 >> 3);
      v33 = v38;
      *(_DWORD *)(v9 + 8) = 2;
      v24 = FlpNdisRequestUnderReference(a1, 0, 1u, -50265846, v9, v33, 0LL);
      if ( v24 < 0 )
      {
        _InterlockedIncrement((volatile signed __int32 *)(a1 + 900));
      }
      else
      {
        *(_DWORD *)(a1 + 824) = *(_DWORD *)(v9 + 148);
        _InterlockedIncrement((volatile signed __int32 *)(a1 + 904));
        FlpUpdateWakeSlotStatisticWatermarks(a1);
      }
      ExFreePoolWithTag((PVOID)v9, 0);
      if ( v24 < 0 )
      {
LABEL_20:
        v10 = WPP_GLOBAL_Control;
        if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
          && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 2u
          && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 4) != 0 )
        {
          WPP_SF_Dd(*((_QWORD *)WPP_GLOBAL_Control + 3), 39LL, &WPP_cf3da08065f03a976e4fe30e318f6a38_Traceguids);
        }
      }
      v11 = 0;
      v12 = *(_WORD *)(*(_QWORD *)(a1 + 32) + 92LL);
      if ( !(unsigned __int8)NetioNcmFastCheckIsAoAcCapable(v10) )
        goto LABEL_28;
      v13 = *((unsigned __int8 *)&AddressFamilyInformation + 16 * (v12 & 1) + 2) + *(unsigned __int8 *)(a1 + 984) + 8;
      v14 = v13 + (((v13 + 31) >> 3) & 0x1FFFFFFC) + 196;
      v15 = (ULONG *)ExAllocatePoolWithTagPriority((POOL_TYPE)512, v14, 0x676E6C46u, LowPoolPriority);
      v16 = (__int64)v15;
      if ( !v15 )
        goto LABEL_28;
      FlpInitializeWolPattern(v15, v13, &v35, &v40);
      v26 = (_BYTE *)v40;
      *(_WORD *)(v16 + 16) = 50;
      *(_OWORD *)(v16 + 18) = xmmword_1C01DB1F8;
      *(_OWORD *)(v16 + 34) = xmmword_1C01DB208;
      *(_OWORD *)(v16 + 50) = xmmword_1C01DB218;
      *(_WORD *)(v16 + 66) = 0;
      if ( !*(_DWORD *)(a1 + 216) )
      {
        v27 = 2048;
        if ( v12 != 2 )
          v27 = -31011;
        v11 = FlpAddEthernetHeaderPatternAndMask(
                0,
                *(unsigned __int8 *)(a1 + 984),
                v27,
                v25,
                a1 + 1272,
                &v35,
                (__int64)v26);
        v26 += v11;
        v40 = (__int64)v26;
      }
      if ( v12 == 2 )
      {
        *v26 = 69;
        RtlSetBits(&v35, v11, 1u);
        v26[9] = 17;
        RtlSetBits(&v35, v11 + 9, 1u);
        v28 = v26 + 20;
        v29 = 22;
      }
      else
      {
        *(_DWORD *)v26 = 96;
        RtlSetBits(&v35, v11, 1u);
        v26[6] = 17;
        RtlSetBits(&v35, v11 + 6, 1u);
        v28 = v26 + 40;
        v29 = 42;
      }
      v30 = 0;
      NetioNcmQueryRtcPortRange(&v38, 17LL);
      for ( j = WORD1(v38); j; j >>= 1 )
        ++v30;
      *((_WORD *)v28 + 1) = v38;
      RtlSetBits(&v35, v11 + v29, v30 >> 3);
      *(_DWORD *)(v16 + 8) = 2;
      v32 = FlpNdisRequestUnderReference(a1, 0, 1u, -50265846, v16, v14, 0LL);
      if ( v32 < 0 )
      {
        _InterlockedIncrement((volatile signed __int32 *)(a1 + 900));
      }
      else
      {
        *(_DWORD *)(a1 + 828) = *(_DWORD *)(v16 + 148);
        _InterlockedIncrement((volatile signed __int32 *)(a1 + 904));
        FlpUpdateWakeSlotStatisticWatermarks(a1);
      }
      ExFreePoolWithTag((PVOID)v16, 0);
      if ( v32 < 0 )
      {
LABEL_28:
        if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
          && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 2u
          && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 4) != 0 )
        {
          WPP_SF_Dd(*((_QWORD *)WPP_GLOBAL_Control + 3), 40LL, &WPP_cf3da08065f03a976e4fe30e318f6a38_Traceguids);
        }
      }
    }
    if ( (int)FlpAddUnicastEthernetWakeEmulation(a1) < 0
      && WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
      && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 2u
      && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 4) != 0 )
    {
      WPP_SF_Dd(*((_QWORD *)WPP_GLOBAL_Control + 3), 41LL, &WPP_cf3da08065f03a976e4fe30e318f6a38_Traceguids);
    }
    FlpDereferenceWolProviderInterface(a1);
  }
  return 0LL;
}
