/*
 * XREFs of FlpEnableWakeup @ 0x1C00CB038
 * Callers:
 *     FlSetInterface @ 0x1C008C250 (FlSetInterface.c)
 * Callees:
 *     RoReferenceEx @ 0x1C007F144 (RoReferenceEx.c)
 *     FlpNdisRequestUnderReference @ 0x1C008C7E0 (FlpNdisRequestUnderReference.c)
 *     FlpDereferenceWolProviderInterface @ 0x1C008D158 (FlpDereferenceWolProviderInterface.c)
 *     FlpInitializeWolPattern @ 0x1C008D448 (FlpInitializeWolPattern.c)
 *     FlpAddUnicastEthernetWakeEmulation @ 0x1C00CB0F8 (FlpAddUnicastEthernetWakeEmulation.c)
 *     FlpAddWolForTcpSyn @ 0x1C00CB164 (FlpAddWolForTcpSyn.c)
 *     FlpAddEthernetHeaderPatternAndMask @ 0x1C00CB498 (FlpAddEthernetHeaderPatternAndMask.c)
 *     WPP_SF_Dd @ 0x1C0133778 (WPP_SF_Dd.c)
 *     FlpUpdateWakeSlotStatisticWatermarks @ 0x1C01B1B18 (FlpUpdateWakeSlotStatisticWatermarks.c)
 */

__int64 __fastcall FlpEnableWakeup(__int64 a1)
{
  int v1; // eax
  __int64 v3; // rdx
  PDEVICE_OBJECT v4; // rcx
  __int64 v5; // r8
  int v6; // eax
  int v7; // eax
  ULONG v9; // r14d
  __int16 v10; // r12
  char v11; // al
  __int64 v12; // r8
  int v13; // r15d
  void *v14; // rdx
  int v15; // edi
  ULONG v16; // edi
  ULONG *PoolWithTagPriority; // rax
  __int64 v18; // rsi
  int v19; // r9d
  _BYTE *v20; // rdi
  unsigned __int16 v21; // cx
  _BYTE *v22; // r13
  int v23; // r12d
  unsigned int v24; // edi
  unsigned int i; // eax
  PDEVICE_OBJECT v26; // rcx
  ULONG v27; // r14d
  __int16 v28; // r12
  ULONG v29; // edi
  SIZE_T v30; // r13
  ULONG *v31; // rax
  __int64 v32; // rsi
  int v33; // r9d
  _BYTE *v34; // rdi
  unsigned __int16 v35; // cx
  _BYTE *v36; // r15
  int v37; // r12d
  unsigned int v38; // edi
  unsigned int j; // eax
  int v40; // [rsp+28h] [rbp-40h]
  _RTL_BITMAP BitMapHeader; // [rsp+40h] [rbp-28h] BYREF
  _RTL_BITMAP v42; // [rsp+50h] [rbp-18h] BYREF
  int v43; // [rsp+B0h] [rbp+48h] BYREF
  __int64 v44; // [rsp+B8h] [rbp+50h] BYREF
  __int64 v45; // [rsp+C0h] [rbp+58h] BYREF
  __int64 v46; // [rsp+C8h] [rbp+60h] BYREF

  v1 = *(_DWORD *)(a1 + 216);
  if ( v1 && v1 != 9 || !RoReferenceEx((volatile signed __int32 *)(a1 + 764)) )
    return 0LL;
  if ( *(_DWORD *)(a1 + 216) != 9 )
  {
    v6 = FlpAddWolForTcpSyn(a1);
    if ( v6 < 0 )
    {
      v4 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 2u )
      {
        v3 = *((unsigned int *)WPP_GLOBAL_Control + 11);
        if ( (v3 & 4) != 0 )
          WPP_SF_Dd(
            *((_QWORD *)WPP_GLOBAL_Control + 3),
            17LL,
            &WPP_2a6b8d20d6413888b53c03fa41f84bb7_Traceguids,
            *(unsigned int *)(a1 + 936),
            v6);
      }
    }
  }
  if ( (*(_DWORD *)(a1 + 712) & 1) == 0 || (*(_DWORD *)(a1 + 1012) & 0x1000) == 0 )
    goto LABEL_7;
  v9 = 0;
  v10 = *(_WORD *)(*(_QWORD *)(a1 + 32) + 92LL);
  v43 = 0;
  *(_QWORD *)&BitMapHeader.SizeOfBitMap = 0LL;
  BitMapHeader.Buffer = 0LL;
  v11 = NetioNcmFastCheckIsAoAcCapable(v4, v3, v5);
  v13 = -1073741823;
  v14 = &AddressFamilyInformation;
  if ( v11 )
  {
    v16 = *((unsigned __int8 *)&AddressFamilyInformation + 16 * (v10 & 1) + 2) + *(unsigned __int8 *)(a1 + 984) + 20;
    LODWORD(v44) = v16 + (((v16 + 31) >> 3) & 0x1FFFFFFC) + 196;
    PoolWithTagPriority = (ULONG *)ExAllocatePoolWithTagPriority(
                                     (POOL_TYPE)512,
                                     (unsigned int)v44,
                                     0x676E6C46u,
                                     LowPoolPriority);
    v18 = (__int64)PoolWithTagPriority;
    if ( PoolWithTagPriority )
    {
      FlpInitializeWolPattern(PoolWithTagPriority, v16, &BitMapHeader, &v45);
      v20 = (_BYTE *)v45;
      *(_WORD *)(v18 + 16) = 50;
      *(_OWORD *)(v18 + 18) = xmmword_1C01E0390;
      *(_OWORD *)(v18 + 34) = xmmword_1C01E03A0;
      *(_OWORD *)(v18 + 50) = xmmword_1C01E03B0;
      *(_WORD *)(v18 + 66) = 0;
      if ( !*(_DWORD *)(a1 + 216) )
      {
        v21 = 2048;
        if ( v10 != 2 )
          v21 = -31011;
        v9 = FlpAddEthernetHeaderPatternAndMask(
               0,
               *(unsigned __int8 *)(a1 + 984),
               v21,
               v19,
               a1 + 1300,
               &BitMapHeader,
               (__int64)v20);
        v20 += v9;
        v45 = (__int64)v20;
      }
      if ( v10 == 2 )
      {
        *v20 = 69;
        RtlSetBits(&BitMapHeader, v9, 1u);
        v20[9] = 6;
        RtlSetBits(&BitMapHeader, v9 + 9, 1u);
        v22 = v20 + 20;
        v23 = 22;
      }
      else
      {
        *(_DWORD *)v20 = 96;
        RtlSetBits(&BitMapHeader, v9, 1u);
        v20[6] = 6;
        RtlSetBits(&BitMapHeader, v9 + 6, 1u);
        v22 = v20 + 40;
        v23 = 42;
      }
      v24 = 0;
      NetioNcmQueryRtcPortRange(&v43, 6LL);
      for ( i = HIWORD(v43); i; i >>= 1 )
        ++v24;
      *((_WORD *)v22 + 1) = v43;
      RtlSetBits(&BitMapHeader, v23 + v9, v24 >> 3);
      v40 = v44;
      *(_DWORD *)(v18 + 8) = 2;
      v15 = FlpNdisRequestUnderReference(a1, 0, 1u, -50265846, v18, v40, 0LL);
      if ( v15 < 0 )
      {
        _InterlockedAdd((volatile signed __int32 *)(a1 + 900), 1u);
      }
      else
      {
        *(_DWORD *)(a1 + 824) = *(_DWORD *)(v18 + 148);
        _InterlockedAdd((volatile signed __int32 *)(a1 + 904), 1u);
        FlpUpdateWakeSlotStatisticWatermarks(a1);
      }
      ExFreePoolWithTag((PVOID)v18, 0);
      if ( v15 >= 0 )
        goto LABEL_39;
    }
    else
    {
      v15 = -1073741670;
    }
  }
  else
  {
    v15 = -1073741823;
  }
  v26 = WPP_GLOBAL_Control;
  if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
    && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 2u
    && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 4) != 0 )
  {
    WPP_SF_Dd(
      *((_QWORD *)WPP_GLOBAL_Control + 3),
      18LL,
      &WPP_2a6b8d20d6413888b53c03fa41f84bb7_Traceguids,
      *(unsigned int *)(a1 + 936),
      v15);
  }
LABEL_39:
  v27 = 0;
  v28 = *(_WORD *)(*(_QWORD *)(a1 + 32) + 92LL);
  LODWORD(v44) = 0;
  *(_QWORD *)&v42.SizeOfBitMap = 0LL;
  v42.Buffer = 0LL;
  if ( (unsigned __int8)NetioNcmFastCheckIsAoAcCapable(v26, v14, v12) )
  {
    v29 = *((unsigned __int8 *)&AddressFamilyInformation + 16 * (v28 & 1) + 2) + *(unsigned __int8 *)(a1 + 984) + 8;
    v30 = v29 + (((v29 + 31) >> 3) & 0x1FFFFFFC) + 196;
    v31 = (ULONG *)ExAllocatePoolWithTagPriority((POOL_TYPE)512, v30, 0x676E6C46u, LowPoolPriority);
    v32 = (__int64)v31;
    if ( v31 )
    {
      FlpInitializeWolPattern(v31, v29, &v42, &v46);
      v34 = (_BYTE *)v46;
      *(_WORD *)(v32 + 16) = 50;
      *(_OWORD *)(v32 + 18) = xmmword_1C01E0358;
      *(_OWORD *)(v32 + 34) = xmmword_1C01E0368;
      *(_OWORD *)(v32 + 50) = xmmword_1C01E0378;
      *(_WORD *)(v32 + 66) = 0;
      if ( !*(_DWORD *)(a1 + 216) )
      {
        v35 = 2048;
        if ( v28 != 2 )
          v35 = -31011;
        v27 = FlpAddEthernetHeaderPatternAndMask(
                0,
                *(unsigned __int8 *)(a1 + 984),
                v35,
                v33,
                a1 + 1300,
                &v42,
                (__int64)v34);
        v34 += v27;
        v46 = (__int64)v34;
      }
      if ( v28 == 2 )
      {
        *v34 = 69;
        RtlSetBits(&v42, v27, 1u);
        v34[9] = 17;
        RtlSetBits(&v42, v27 + 9, 1u);
        v36 = v34 + 20;
        v37 = 22;
      }
      else
      {
        *(_DWORD *)v34 = 96;
        RtlSetBits(&v42, v27, 1u);
        v34[6] = 17;
        RtlSetBits(&v42, v27 + 6, 1u);
        v36 = v34 + 40;
        v37 = 42;
      }
      v38 = 0;
      NetioNcmQueryRtcPortRange(&v44, 17LL);
      for ( j = WORD1(v44); j; j >>= 1 )
        ++v38;
      *((_WORD *)v36 + 1) = v44;
      RtlSetBits(&v42, v27 + v37, v38 >> 3);
      *(_DWORD *)(v32 + 8) = 2;
      v13 = FlpNdisRequestUnderReference(a1, 0, 1u, -50265846, v32, v30, 0LL);
      if ( v13 < 0 )
      {
        _InterlockedIncrement((volatile signed __int32 *)(a1 + 900));
      }
      else
      {
        *(_DWORD *)(a1 + 828) = *(_DWORD *)(v32 + 148);
        _InterlockedIncrement((volatile signed __int32 *)(a1 + 904));
        FlpUpdateWakeSlotStatisticWatermarks(a1);
      }
      ExFreePoolWithTag((PVOID)v32, 0);
      if ( v13 >= 0 )
        goto LABEL_7;
    }
    else
    {
      v13 = -1073741670;
    }
  }
  if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
    && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 2u
    && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 4) != 0 )
  {
    WPP_SF_Dd(
      *((_QWORD *)WPP_GLOBAL_Control + 3),
      19LL,
      &WPP_2a6b8d20d6413888b53c03fa41f84bb7_Traceguids,
      *(unsigned int *)(a1 + 936),
      v13);
  }
LABEL_7:
  v7 = FlpAddUnicastEthernetWakeEmulation(a1);
  if ( v7 < 0
    && WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
    && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 2u
    && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 4) != 0 )
  {
    WPP_SF_Dd(
      *((_QWORD *)WPP_GLOBAL_Control + 3),
      20LL,
      &WPP_2a6b8d20d6413888b53c03fa41f84bb7_Traceguids,
      *(unsigned int *)(a1 + 936),
      v7);
  }
  FlpDereferenceWolProviderInterface(a1);
  return 0LL;
}
