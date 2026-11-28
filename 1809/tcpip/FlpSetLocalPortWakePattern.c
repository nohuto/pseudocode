/*
 * XREFs of FlpSetLocalPortWakePattern @ 0x1C00AB340
 * Callers:
 *     FlSetInterface @ 0x1C00AAB70 (FlSetInterface.c)
 * Callees:
 *     RoReferenceEx @ 0x1C009A15C (RoReferenceEx.c)
 *     FlpNdisRequestUnderReference @ 0x1C00AB128 (FlpNdisRequestUnderReference.c)
 *     FlpDereferenceWolProviderInterface @ 0x1C00AB498 (FlpDereferenceWolProviderInterface.c)
 *     FlpInitializeWolPattern @ 0x1C00ABCB0 (FlpInitializeWolPattern.c)
 *     FlpAddEthernetHeaderPatternAndMask @ 0x1C00D6630 (FlpAddEthernetHeaderPatternAndMask.c)
 *     WPP_SF_Dd @ 0x1C0131400 (WPP_SF_Dd.c)
 *     FlpTryToEnqueuePmRemoveOid @ 0x1C01B02A0 (FlpTryToEnqueuePmRemoveOid.c)
 *     FlpUpdateWakeSlotStatisticWatermarks @ 0x1C01B03AC (FlpUpdateWakeSlotStatisticWatermarks.c)
 */

__int64 __fastcall FlpSetLocalPortWakePattern(__int64 a1, int a2, __int64 a3)
{
  __int64 v3; // rsi
  int v5; // ebx
  PDEVICE_OBJECT v7; // rcx
  int active; // r14d
  __int16 v9; // ax
  ULONG v10; // ebp
  int v11; // r13d
  int v12; // r12d
  __int16 v13; // r15
  int v15; // eax
  char *PoolWithTagPriority; // rax
  int v17; // r9d
  unsigned __int16 v18; // cx
  _BYTE *v19; // rax
  __int64 v20; // r15
  __int64 v21; // r15
  int v22; // ecx
  __int64 v23; // r15
  __int64 v24; // r8
  int v25; // eax
  char *P; // [rsp+48h] [rbp-60h]
  _RTL_BITMAP BitMapHeader; // [rsp+58h] [rbp-50h] BYREF
  __int16 v28; // [rsp+B0h] [rbp+8h]
  unsigned int v29; // [rsp+C0h] [rbp+18h]
  __int64 v30; // [rsp+C8h] [rbp+20h] BYREF

  v3 = *(_QWORD *)(a3 + 40);
  v5 = 0;
  if ( RoReferenceEx((volatile signed __int32 *)(a1 + 764)) )
  {
    if ( a2 == -50265846 )
    {
      active = NetioNcmActiveReferenceRequest(*(_QWORD *)(a1 + 928), 10LL, 5LL);
      if ( active < 0 )
      {
        v7 = WPP_GLOBAL_Control;
        if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
          && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 2u
          && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 4) != 0 )
        {
          WPP_SF_Dd(*((_QWORD *)WPP_GLOBAL_Control + 3), 48LL, &WPP_cf3da08065f03a976e4fe30e318f6a38_Traceguids);
        }
      }
      v9 = *(_WORD *)(v3 + 36);
      v10 = 0;
      v11 = *(_DWORD *)(v3 + 200);
      v12 = *(_DWORD *)(v3 + 40);
      *(_DWORD *)(v3 + 208) = 0;
      v28 = v9;
      v13 = *(_WORD *)(*(_QWORD *)(a1 + 32) + 92LL);
      if ( (unsigned __int8)NetioNcmFastCheckIsAoAcCapable(v7) )
      {
        v15 = 20;
        if ( v12 != 6 )
          v15 = 8;
        v29 = *(unsigned __int8 *)(a1 + 984) + v15 + *((unsigned __int8 *)&unk_1C020199A + 16 * (v13 & 1));
        PoolWithTagPriority = (char *)ExAllocatePoolWithTagPriority(
                                        (POOL_TYPE)512,
                                        v29 + 196 + (((v29 + 31) >> 3) & 0x1FFFFFFC),
                                        0x676E6C46u,
                                        LowPoolPriority);
        P = PoolWithTagPriority;
        if ( PoolWithTagPriority )
        {
          FlpInitializeWolPattern(PoolWithTagPriority, v29, &BitMapHeader, &v30);
          *((_WORD *)P + 8) = 34;
          *(_OWORD *)(P + 18) = xmmword_1C01CCDA0;
          *(_OWORD *)(P + 34) = xmmword_1C01CCDB0;
          *((_WORD *)P + 25) = 0;
          if ( *(_DWORD *)(a1 + 216) )
          {
            v19 = (_BYTE *)v30;
          }
          else
          {
            v18 = 2048;
            if ( v13 != 2 )
              v18 = -31011;
            v10 = FlpAddEthernetHeaderPatternAndMask(
                    0,
                    *(unsigned __int8 *)(a1 + 984),
                    v18,
                    v17,
                    a1 + 1272,
                    &BitMapHeader,
                    v30);
            v19 = (_BYTE *)(v10 + v30);
            v30 = (__int64)v19;
          }
          if ( v13 == 2 )
          {
            *v19 = 69;
            RtlSetBits(&BitMapHeader, v10, 1u);
            v20 = v30;
            *(_BYTE *)(v30 + 9) = v12;
            RtlSetBits(&BitMapHeader, v10 + 9, 1u);
            v21 = v20 + 20;
            v22 = 22;
          }
          else
          {
            *(_DWORD *)v19 = 96;
            RtlSetBits(&BitMapHeader, v10, 1u);
            v23 = v30;
            *(_BYTE *)(v30 + 6) = v12;
            RtlSetBits(&BitMapHeader, v10 + 6, 1u);
            v21 = v23 + 40;
            v22 = 42;
          }
          *(_WORD *)(v21 + 2) = v28;
          RtlSetBits(&BitMapHeader, v22 + v10, 2u);
          *((_DWORD *)P + 2) = v11;
          v5 = FlpNdisRequestUnderReference(
                 a1,
                 0,
                 1u,
                 -50265846,
                 (__int64)P,
                 v29 + 196 + (((v29 + 31) >> 3) & 0x1FFFFFFC),
                 0LL);
          if ( v5 < 0 )
          {
            _InterlockedIncrement((volatile signed __int32 *)(a1 + 900));
          }
          else
          {
            *(_DWORD *)(v3 + 208) = *((_DWORD *)P + 37);
            _InterlockedIncrement((volatile signed __int32 *)(a1 + 904));
            FlpUpdateWakeSlotStatisticWatermarks(a1);
          }
          ExFreePoolWithTag(P, 0);
        }
        else
        {
          v5 = -1073741670;
        }
      }
      else
      {
        v5 = -1073741823;
      }
LABEL_6:
      if ( active >= 0
        && (int)NetioNcmActiveReferenceRequest(*(_QWORD *)(a1 + 928), 10LL, 5LL) < 0
        && WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
        && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 2u
        && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 4) != 0 )
      {
        WPP_SF_Dd(*((_QWORD *)WPP_GLOBAL_Control + 3), 51LL, &WPP_cf3da08065f03a976e4fe30e318f6a38_Traceguids);
      }
      goto LABEL_8;
    }
    v24 = *(unsigned int *)(v3 + 208);
    if ( (_DWORD)v24 )
    {
      if ( (*(_DWORD *)(a1 + 148) & 0xC) != 4 )
      {
        active = NetioNcmActiveReferenceRequest(*(_QWORD *)(a1 + 928), 10LL, 5LL);
        if ( active < 0
          && WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
          && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 2u
          && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 4) != 0 )
        {
          WPP_SF_Dd(*((_QWORD *)WPP_GLOBAL_Control + 3), 49LL, &WPP_cf3da08065f03a976e4fe30e318f6a38_Traceguids);
        }
        v5 = FlpNdisRequestUnderReference(a1, 0, 1u, a2, v3 + 208, 4, 0LL);
        if ( v5 < 0
          && WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
          && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 3u
          && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 4) != 0 )
        {
          WPP_SF_Dd(*((_QWORD *)WPP_GLOBAL_Control + 3), 50LL, &WPP_cf3da08065f03a976e4fe30e318f6a38_Traceguids);
        }
        _InterlockedDecrement((volatile signed __int32 *)(a1 + 904));
        goto LABEL_6;
      }
      v25 = FlpTryToEnqueuePmRemoveOid(a1, 4244701451LL, v24, 2LL);
      _InterlockedDecrement((volatile signed __int32 *)(a1 + 904));
      v5 = v25;
    }
LABEL_8:
    FlpDereferenceWolProviderInterface(a1);
    return (unsigned int)v5;
  }
  return 3221225558LL;
}
