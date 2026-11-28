/*
 * XREFs of FlpEnableWakeup @ 0x1C00C86E0
 * Callers:
 *     FlSetInterface @ 0x1C008AB80 (FlSetInterface.c)
 * Callees:
 *     RoReferenceEx @ 0x1C007E2B4 (RoReferenceEx.c)
 *     FlpNdisRequestUnderReference @ 0x1C008B110 (FlpNdisRequestUnderReference.c)
 *     FlpDereferenceWolProviderInterface @ 0x1C008BA88 (FlpDereferenceWolProviderInterface.c)
 *     FlpInitializeWolPattern @ 0x1C008BD78 (FlpInitializeWolPattern.c)
 *     FlpAddUnicastEthernetWakeEmulation @ 0x1C00C87A0 (FlpAddUnicastEthernetWakeEmulation.c)
 *     FlpAddWolForTcpSyn @ 0x1C00C880C (FlpAddWolForTcpSyn.c)
 *     FlpAddEthernetHeaderPatternAndMask @ 0x1C00C8B40 (FlpAddEthernetHeaderPatternAndMask.c)
 *     WPP_SF_Dd @ 0x1C0133E08 (WPP_SF_Dd.c)
 *     FlpUpdateWakeSlotStatisticWatermarks @ 0x1C01B2058 (FlpUpdateWakeSlotStatisticWatermarks.c)
 */

__int64 __fastcall FlpEnableWakeup(__int64 a1)
{
  int v1; // eax
  PDEVICE_OBJECT v3; // rcx
  int v4; // eax
  int v5; // eax
  ULONG v7; // r14d
  __int16 v8; // r12
  int v9; // r15d
  int v10; // edi
  ULONG v11; // edi
  ULONG *PoolWithTagPriority; // rax
  __int64 v13; // rsi
  int v14; // r9d
  _BYTE *v15; // rdi
  unsigned __int16 v16; // cx
  _BYTE *v17; // r13
  int v18; // r12d
  unsigned int v19; // edi
  unsigned int i; // eax
  PDEVICE_OBJECT v21; // rcx
  ULONG v22; // r14d
  __int16 v23; // r12
  ULONG v24; // edi
  SIZE_T v25; // r13
  ULONG *v26; // rax
  __int64 v27; // rsi
  int v28; // r9d
  _BYTE *v29; // rdi
  unsigned __int16 v30; // cx
  _BYTE *v31; // r15
  int v32; // r12d
  unsigned int v33; // edi
  unsigned int j; // eax
  int v35; // [rsp+28h] [rbp-40h]
  _RTL_BITMAP BitMapHeader; // [rsp+40h] [rbp-28h] BYREF
  _RTL_BITMAP v37; // [rsp+50h] [rbp-18h] BYREF
  int v38; // [rsp+B0h] [rbp+48h] BYREF
  __int64 v39; // [rsp+B8h] [rbp+50h] BYREF
  __int64 v40; // [rsp+C0h] [rbp+58h] BYREF
  __int64 v41; // [rsp+C8h] [rbp+60h] BYREF

  v1 = *(_DWORD *)(a1 + 216);
  if ( v1 && v1 != 9 || !RoReferenceEx((volatile signed __int32 *)(a1 + 764)) )
    return 0LL;
  if ( *(_DWORD *)(a1 + 216) != 9 )
  {
    v4 = FlpAddWolForTcpSyn(a1);
    if ( v4 < 0 )
    {
      v3 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
        && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 2u
        && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 4) != 0 )
      {
        WPP_SF_Dd(
          *((_QWORD *)WPP_GLOBAL_Control + 3),
          17LL,
          &WPP_2a6b8d20d6413888b53c03fa41f84bb7_Traceguids,
          *(unsigned int *)(a1 + 936),
          v4);
      }
    }
  }
  if ( (*(_DWORD *)(a1 + 712) & 1) == 0 || (*(_DWORD *)(a1 + 1012) & 0x1000) == 0 )
    goto LABEL_7;
  v7 = 0;
  v8 = *(_WORD *)(*(_QWORD *)(a1 + 32) + 92LL);
  v38 = 0;
  *(_QWORD *)&BitMapHeader.SizeOfBitMap = 0LL;
  BitMapHeader.Buffer = 0LL;
  v9 = -1073741823;
  if ( (unsigned __int8)NetioNcmFastCheckIsAoAcCapable(v3) )
  {
    v11 = *((unsigned __int8 *)&AddressFamilyInformation + 16 * (v8 & 1) + 2) + *(unsigned __int8 *)(a1 + 984) + 20;
    LODWORD(v39) = v11 + (((v11 + 31) >> 3) & 0x1FFFFFFC) + 196;
    PoolWithTagPriority = (ULONG *)ExAllocatePoolWithTagPriority(
                                     (POOL_TYPE)512,
                                     (unsigned int)v39,
                                     0x676E6C46u,
                                     LowPoolPriority);
    v13 = (__int64)PoolWithTagPriority;
    if ( PoolWithTagPriority )
    {
      FlpInitializeWolPattern(PoolWithTagPriority, v11, &BitMapHeader, &v40);
      v15 = (_BYTE *)v40;
      *(_WORD *)(v13 + 16) = 50;
      *(_OWORD *)(v13 + 18) = xmmword_1C01E01D0;
      *(_OWORD *)(v13 + 34) = xmmword_1C01E01E0;
      *(_OWORD *)(v13 + 50) = xmmword_1C01E01F0;
      *(_WORD *)(v13 + 66) = 0;
      if ( !*(_DWORD *)(a1 + 216) )
      {
        v16 = 2048;
        if ( v8 != 2 )
          v16 = -31011;
        v7 = FlpAddEthernetHeaderPatternAndMask(
               0,
               *(unsigned __int8 *)(a1 + 984),
               v16,
               v14,
               a1 + 1300,
               &BitMapHeader,
               (__int64)v15);
        v15 += v7;
        v40 = (__int64)v15;
      }
      if ( v8 == 2 )
      {
        *v15 = 69;
        RtlSetBits(&BitMapHeader, v7, 1u);
        v15[9] = 6;
        RtlSetBits(&BitMapHeader, v7 + 9, 1u);
        v17 = v15 + 20;
        v18 = 22;
      }
      else
      {
        *(_DWORD *)v15 = 96;
        RtlSetBits(&BitMapHeader, v7, 1u);
        v15[6] = 6;
        RtlSetBits(&BitMapHeader, v7 + 6, 1u);
        v17 = v15 + 40;
        v18 = 42;
      }
      v19 = 0;
      NetioNcmQueryRtcPortRange(&v38, 6LL);
      for ( i = HIWORD(v38); i; i >>= 1 )
        ++v19;
      *((_WORD *)v17 + 1) = v38;
      RtlSetBits(&BitMapHeader, v18 + v7, v19 >> 3);
      v35 = v39;
      *(_DWORD *)(v13 + 8) = 2;
      v10 = FlpNdisRequestUnderReference(a1, 0, 1u, -50265846, v13, v35, 0LL);
      if ( v10 < 0 )
      {
        _InterlockedAdd((volatile signed __int32 *)(a1 + 900), 1u);
      }
      else
      {
        *(_DWORD *)(a1 + 824) = *(_DWORD *)(v13 + 148);
        _InterlockedAdd((volatile signed __int32 *)(a1 + 904), 1u);
        FlpUpdateWakeSlotStatisticWatermarks(a1);
      }
      ExFreePoolWithTag((PVOID)v13, 0);
      if ( v10 >= 0 )
        goto LABEL_39;
    }
    else
    {
      v10 = -1073741670;
    }
  }
  else
  {
    v10 = -1073741823;
  }
  v21 = WPP_GLOBAL_Control;
  if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
    && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 2u
    && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 4) != 0 )
  {
    WPP_SF_Dd(
      *((_QWORD *)WPP_GLOBAL_Control + 3),
      18LL,
      &WPP_2a6b8d20d6413888b53c03fa41f84bb7_Traceguids,
      *(unsigned int *)(a1 + 936),
      v10);
  }
LABEL_39:
  v22 = 0;
  v23 = *(_WORD *)(*(_QWORD *)(a1 + 32) + 92LL);
  LODWORD(v39) = 0;
  *(_QWORD *)&v37.SizeOfBitMap = 0LL;
  v37.Buffer = 0LL;
  if ( (unsigned __int8)NetioNcmFastCheckIsAoAcCapable(v21) )
  {
    v24 = *((unsigned __int8 *)&AddressFamilyInformation + 16 * (v23 & 1) + 2) + *(unsigned __int8 *)(a1 + 984) + 8;
    v25 = v24 + (((v24 + 31) >> 3) & 0x1FFFFFFC) + 196;
    v26 = (ULONG *)ExAllocatePoolWithTagPriority((POOL_TYPE)512, v25, 0x676E6C46u, LowPoolPriority);
    v27 = (__int64)v26;
    if ( v26 )
    {
      FlpInitializeWolPattern(v26, v24, &v37, &v41);
      v29 = (_BYTE *)v41;
      *(_WORD *)(v27 + 16) = 50;
      *(_OWORD *)(v27 + 18) = xmmword_1C01E0198;
      *(_OWORD *)(v27 + 34) = xmmword_1C01E01A8;
      *(_OWORD *)(v27 + 50) = xmmword_1C01E01B8;
      *(_WORD *)(v27 + 66) = 0;
      if ( !*(_DWORD *)(a1 + 216) )
      {
        v30 = 2048;
        if ( v23 != 2 )
          v30 = -31011;
        v22 = FlpAddEthernetHeaderPatternAndMask(
                0,
                *(unsigned __int8 *)(a1 + 984),
                v30,
                v28,
                a1 + 1300,
                &v37,
                (__int64)v29);
        v29 += v22;
        v41 = (__int64)v29;
      }
      if ( v23 == 2 )
      {
        *v29 = 69;
        RtlSetBits(&v37, v22, 1u);
        v29[9] = 17;
        RtlSetBits(&v37, v22 + 9, 1u);
        v31 = v29 + 20;
        v32 = 22;
      }
      else
      {
        *(_DWORD *)v29 = 96;
        RtlSetBits(&v37, v22, 1u);
        v29[6] = 17;
        RtlSetBits(&v37, v22 + 6, 1u);
        v31 = v29 + 40;
        v32 = 42;
      }
      v33 = 0;
      NetioNcmQueryRtcPortRange(&v39, 17LL);
      for ( j = WORD1(v39); j; j >>= 1 )
        ++v33;
      *((_WORD *)v31 + 1) = v39;
      RtlSetBits(&v37, v22 + v32, v33 >> 3);
      *(_DWORD *)(v27 + 8) = 2;
      v9 = FlpNdisRequestUnderReference(a1, 0, 1u, -50265846, v27, v25, 0LL);
      if ( v9 < 0 )
      {
        _InterlockedIncrement((volatile signed __int32 *)(a1 + 900));
      }
      else
      {
        *(_DWORD *)(a1 + 828) = *(_DWORD *)(v27 + 148);
        _InterlockedIncrement((volatile signed __int32 *)(a1 + 904));
        FlpUpdateWakeSlotStatisticWatermarks(a1);
      }
      ExFreePoolWithTag((PVOID)v27, 0);
      if ( v9 >= 0 )
        goto LABEL_7;
    }
    else
    {
      v9 = -1073741670;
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
      v9);
  }
LABEL_7:
  v5 = FlpAddUnicastEthernetWakeEmulation(a1);
  if ( v5 < 0
    && WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
    && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 2u
    && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 4) != 0 )
  {
    WPP_SF_Dd(
      *((_QWORD *)WPP_GLOBAL_Control + 3),
      20LL,
      &WPP_2a6b8d20d6413888b53c03fa41f84bb7_Traceguids,
      *(unsigned int *)(a1 + 936),
      v5);
  }
  FlpDereferenceWolProviderInterface(a1);
  return 0LL;
}
