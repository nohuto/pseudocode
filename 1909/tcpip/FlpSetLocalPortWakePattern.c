/*
 * XREFs of FlpSetLocalPortWakePattern @ 0x1C008D024
 * Callers:
 *     FlSetInterface @ 0x1C008C250 (FlSetInterface.c)
 * Callees:
 *     RoReferenceEx @ 0x1C007F144 (RoReferenceEx.c)
 *     FlpNdisRequestUnderReference @ 0x1C008C7E0 (FlpNdisRequestUnderReference.c)
 *     FlpDereferenceWolProviderInterface @ 0x1C008D158 (FlpDereferenceWolProviderInterface.c)
 *     FlpInitializeWolPattern @ 0x1C008D448 (FlpInitializeWolPattern.c)
 *     FlpAddEthernetHeaderPatternAndMask @ 0x1C00CB498 (FlpAddEthernetHeaderPatternAndMask.c)
 *     McTemplateK0qqqq @ 0x1C014E2B4 (McTemplateK0qqqq.c)
 *     FlpTryToEnqueuePmRemoveOid @ 0x1C01B19B0 (FlpTryToEnqueuePmRemoveOid.c)
 *     FlpUpdateWakeSlotStatisticWatermarks @ 0x1C01B1B18 (FlpUpdateWakeSlotStatisticWatermarks.c)
 */

__int64 __fastcall FlpSetLocalPortWakePattern(__int64 a1, int a2, __int64 a3)
{
  __int64 v4; // r13
  int active; // eax
  __int64 v7; // rdx
  __int64 v8; // rcx
  __int64 v9; // r8
  int v10; // r12d
  int v11; // eax
  __int16 v12; // si
  int v13; // esi
  int v14; // eax
  int v16; // eax
  PVOID PoolWithTagPriority; // rax
  __int64 v18; // r12
  int v19; // r9d
  unsigned __int16 v20; // cx
  bool v21; // zf
  __int64 v22; // rsi
  ULONG v23; // eax
  _BYTE *v24; // rsi
  _BYTE *v25; // rsi
  int v26; // ecx
  unsigned int *v27; // r13
  __int64 v28; // r8
  int v29; // eax
  int v30; // eax
  int v31; // eax
  int v32; // [rsp+40h] [rbp-40h]
  int v33; // [rsp+44h] [rbp-3Ch]
  _RTL_BITMAP BitMapHeader; // [rsp+48h] [rbp-38h] BYREF
  unsigned int v35; // [rsp+58h] [rbp-28h]
  int v36; // [rsp+5Ch] [rbp-24h]
  __int64 v37[2]; // [rsp+60h] [rbp-20h] BYREF
  int v38; // [rsp+70h] [rbp-10h]
  __int64 v39; // [rsp+78h] [rbp-8h]
  __int16 v40; // [rsp+B0h] [rbp+30h]
  __int16 v41; // [rsp+C0h] [rbp+40h]
  ULONG v42; // [rsp+C8h] [rbp+48h]

  v37[1] = 0LL;
  v4 = *(_QWORD *)(a3 + 40);
  if ( !RoReferenceEx((volatile signed __int32 *)(a1 + 764)) )
    return (unsigned int)-1073741738;
  if ( a2 == -50265846 )
  {
    active = NetioNcmActiveReferenceRequest(*(_QWORD *)(a1 + 928), 10LL, 5LL);
    v33 = active;
    v10 = active;
    if ( active < 0 && *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1 && (byte_1C020ACBC & 2) != 0 )
      McTemplateK0qqqq(
        (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
        (unsigned int)&TCPIP_ACTIVE_REF_FAILURE,
        (unsigned int)&MICROSOFT_TCPIP_PROVIDER,
        0,
        *(_DWORD *)(a1 + 936),
        5,
        active);
    v11 = *(_DWORD *)(v4 + 200);
    *(_DWORD *)(v4 + 208) = 0;
    v36 = v11;
    v41 = *(_WORD *)(v4 + 36);
    v32 = *(_DWORD *)(v4 + 40);
    v12 = *(_WORD *)(*(_QWORD *)(a1 + 32) + 92LL);
    v42 = 0;
    v38 = 0;
    *(_QWORD *)&BitMapHeader.SizeOfBitMap = 0LL;
    BitMapHeader.Buffer = 0LL;
    v40 = v12;
    if ( (unsigned __int8)NetioNcmFastCheckIsAoAcCapable(v8, v7, v9) )
    {
      v16 = 20;
      if ( v32 != 6 )
        v16 = 8;
      v35 = *(unsigned __int8 *)(a1 + 984) + v16 + (unsigned __int8)byte_1C02058EA[16 * (v12 & 1)];
      LODWORD(v39) = v35 + 196 + (((v35 + 31) >> 3) & 0x1FFFFFFC);
      PoolWithTagPriority = ExAllocatePoolWithTagPriority(
                              (POOL_TYPE)512,
                              (unsigned int)v39,
                              0x676E6C46u,
                              LowPoolPriority);
      v18 = (__int64)PoolWithTagPriority;
      if ( PoolWithTagPriority )
      {
        FlpInitializeWolPattern(PoolWithTagPriority, v35, &BitMapHeader, v37);
        *(_WORD *)(v18 + 16) = 34;
        *(_OWORD *)(v18 + 18) = xmmword_1C01D0098;
        *(_OWORD *)(v18 + 34) = xmmword_1C01D00A8;
        *(_WORD *)(v18 + 50) = 0;
        if ( *(_DWORD *)(a1 + 216) )
        {
          v24 = (_BYTE *)v37[0];
          v23 = 0;
        }
        else
        {
          v20 = 2048;
          v21 = v12 == 2;
          v22 = v37[0];
          if ( !v21 )
            v20 = -31011;
          v23 = FlpAddEthernetHeaderPatternAndMask(
                  0,
                  *(unsigned __int8 *)(a1 + 984),
                  v20,
                  v19,
                  a1 + 1300,
                  &BitMapHeader,
                  v37[0]);
          v24 = (_BYTE *)(v23 + v22);
          v42 = v23;
          v37[0] = (__int64)v24;
        }
        if ( v40 == 2 )
        {
          *v24 = 69;
          RtlSetBits(&BitMapHeader, v23, 1u);
          v24[9] = v32;
          RtlSetBits(&BitMapHeader, v42 + 9, 1u);
          v25 = v24 + 20;
          v26 = 22;
        }
        else
        {
          *(_DWORD *)v24 = 96;
          RtlSetBits(&BitMapHeader, v23, 1u);
          v24[6] = v32;
          RtlSetBits(&BitMapHeader, v42 + 6, 1u);
          v25 = v24 + 40;
          v26 = 42;
        }
        *((_WORD *)v25 + 1) = v41;
        RtlSetBits(&BitMapHeader, v26 + v42, 2u);
        *(_DWORD *)(v18 + 8) = v36;
        v13 = FlpNdisRequestUnderReference(a1, 0, 1u, -50265846, v18, v39, 0LL);
        if ( v13 < 0 )
        {
          _InterlockedIncrement((volatile signed __int32 *)(a1 + 900));
        }
        else
        {
          *(_DWORD *)(v4 + 208) = *(_DWORD *)(v18 + 148);
          _InterlockedIncrement((volatile signed __int32 *)(a1 + 904));
          FlpUpdateWakeSlotStatisticWatermarks(a1);
        }
        ExFreePoolWithTag((PVOID)v18, 0);
      }
      else
      {
        v13 = -1073741670;
      }
      v10 = v33;
    }
    else
    {
      v13 = -1073741823;
    }
LABEL_6:
    if ( v10 >= 0 )
    {
      v14 = NetioNcmActiveReferenceRequest(*(_QWORD *)(a1 + 928), 10LL, 5LL);
      if ( v14 < 0 && *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1 && (byte_1C020ACBC & 2) != 0 )
        McTemplateK0qqqq(
          (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
          (unsigned int)&TCPIP_ACTIVE_REF_FAILURE,
          (unsigned int)&MICROSOFT_TCPIP_PROVIDER,
          1,
          *(_DWORD *)(a1 + 936),
          5,
          v14);
    }
    goto LABEL_8;
  }
  v27 = (unsigned int *)(v4 + 208);
  v28 = *v27;
  if ( (_DWORD)v28 )
  {
    if ( (*(_DWORD *)(a1 + 148) & 0xC) != 4 )
    {
      v30 = NetioNcmActiveReferenceRequest(*(_QWORD *)(a1 + 928), 10LL, 5LL);
      v10 = v30;
      if ( v30 < 0 && *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1 && (byte_1C020ACBC & 2) != 0 )
        McTemplateK0qqqq(
          (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
          (unsigned int)&TCPIP_ACTIVE_REF_FAILURE,
          (unsigned int)&MICROSOFT_TCPIP_PROVIDER,
          0,
          *(_DWORD *)(a1 + 936),
          5,
          v30);
      v31 = FlpNdisRequestUnderReference(a1, 0, 1u, a2, (__int64)v27, 4, 0LL);
      _InterlockedDecrement((volatile signed __int32 *)(a1 + 904));
      v13 = v31;
      goto LABEL_6;
    }
    v29 = FlpTryToEnqueuePmRemoveOid(a1, 4244701451LL, v28, 2LL);
    _InterlockedDecrement((volatile signed __int32 *)(a1 + 904));
    v13 = v29;
  }
  else
  {
    v13 = 0;
  }
LABEL_8:
  FlpDereferenceWolProviderInterface(a1);
  return (unsigned int)v13;
}
