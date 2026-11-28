/*
 * XREFs of FlpSetLocalPortWakePattern @ 0x1C008B954
 * Callers:
 *     FlSetInterface @ 0x1C008AB80 (FlSetInterface.c)
 * Callees:
 *     RoReferenceEx @ 0x1C007E2B4 (RoReferenceEx.c)
 *     FlpNdisRequestUnderReference @ 0x1C008B110 (FlpNdisRequestUnderReference.c)
 *     FlpDereferenceWolProviderInterface @ 0x1C008BA88 (FlpDereferenceWolProviderInterface.c)
 *     FlpInitializeWolPattern @ 0x1C008BD78 (FlpInitializeWolPattern.c)
 *     FlpAddEthernetHeaderPatternAndMask @ 0x1C00C8B40 (FlpAddEthernetHeaderPatternAndMask.c)
 *     McTemplateK0qqqq @ 0x1C014E8E4 (McTemplateK0qqqq.c)
 *     FlpTryToEnqueuePmRemoveOid @ 0x1C01B1EF0 (FlpTryToEnqueuePmRemoveOid.c)
 *     FlpUpdateWakeSlotStatisticWatermarks @ 0x1C01B2058 (FlpUpdateWakeSlotStatisticWatermarks.c)
 */

__int64 __fastcall FlpSetLocalPortWakePattern(__int64 a1, int a2, __int64 a3)
{
  __int64 v4; // r13
  int active; // eax
  __int64 v7; // rcx
  int v8; // r12d
  int v9; // eax
  __int16 v10; // si
  int v11; // esi
  int v12; // eax
  int v14; // eax
  PVOID PoolWithTagPriority; // rax
  __int64 v16; // r12
  int v17; // r9d
  unsigned __int16 v18; // cx
  bool v19; // zf
  __int64 v20; // rsi
  ULONG v21; // eax
  _BYTE *v22; // rsi
  _BYTE *v23; // rsi
  int v24; // ecx
  unsigned int *v25; // r13
  __int64 v26; // r8
  int v27; // eax
  int v28; // eax
  int v29; // eax
  int v30; // [rsp+40h] [rbp-40h]
  int v31; // [rsp+44h] [rbp-3Ch]
  _RTL_BITMAP BitMapHeader; // [rsp+48h] [rbp-38h] BYREF
  unsigned int v33; // [rsp+58h] [rbp-28h]
  int v34; // [rsp+5Ch] [rbp-24h]
  __int64 v35[2]; // [rsp+60h] [rbp-20h] BYREF
  int v36; // [rsp+70h] [rbp-10h]
  __int64 v37; // [rsp+78h] [rbp-8h]
  __int16 v38; // [rsp+B0h] [rbp+30h]
  __int16 v39; // [rsp+C0h] [rbp+40h]
  ULONG v40; // [rsp+C8h] [rbp+48h]

  v35[1] = 0LL;
  v4 = *(_QWORD *)(a3 + 40);
  if ( !RoReferenceEx((volatile signed __int32 *)(a1 + 764)) )
    return (unsigned int)-1073741738;
  if ( a2 == -50265846 )
  {
    active = NetioNcmActiveReferenceRequest(*(_QWORD *)(a1 + 928), 10LL, 5LL);
    v31 = active;
    v8 = active;
    if ( active < 0 && *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1 && (byte_1C020AC9C & 2) != 0 )
      McTemplateK0qqqq(
        (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
        (unsigned int)&TCPIP_ACTIVE_REF_FAILURE,
        (unsigned int)&MICROSOFT_TCPIP_PROVIDER,
        0,
        *(_DWORD *)(a1 + 936),
        5,
        active);
    v9 = *(_DWORD *)(v4 + 200);
    *(_DWORD *)(v4 + 208) = 0;
    v34 = v9;
    v39 = *(_WORD *)(v4 + 36);
    v30 = *(_DWORD *)(v4 + 40);
    v10 = *(_WORD *)(*(_QWORD *)(a1 + 32) + 92LL);
    v40 = 0;
    v36 = 0;
    *(_QWORD *)&BitMapHeader.SizeOfBitMap = 0LL;
    BitMapHeader.Buffer = 0LL;
    v38 = v10;
    if ( (unsigned __int8)NetioNcmFastCheckIsAoAcCapable(v7) )
    {
      v14 = 20;
      if ( v30 != 6 )
        v14 = 8;
      v33 = *(unsigned __int8 *)(a1 + 984) + v14 + (unsigned __int8)byte_1C02058EA[16 * (v10 & 1)];
      LODWORD(v37) = v33 + 196 + (((v33 + 31) >> 3) & 0x1FFFFFFC);
      PoolWithTagPriority = ExAllocatePoolWithTagPriority(
                              (POOL_TYPE)512,
                              (unsigned int)v37,
                              0x676E6C46u,
                              LowPoolPriority);
      v16 = (__int64)PoolWithTagPriority;
      if ( PoolWithTagPriority )
      {
        FlpInitializeWolPattern(PoolWithTagPriority, v33, &BitMapHeader, v35);
        *(_WORD *)(v16 + 16) = 34;
        *(_OWORD *)(v16 + 18) = xmmword_1C01CFC08;
        *(_OWORD *)(v16 + 34) = xmmword_1C01CFC18;
        *(_WORD *)(v16 + 50) = 0;
        if ( *(_DWORD *)(a1 + 216) )
        {
          v22 = (_BYTE *)v35[0];
          v21 = 0;
        }
        else
        {
          v18 = 2048;
          v19 = v10 == 2;
          v20 = v35[0];
          if ( !v19 )
            v18 = -31011;
          v21 = FlpAddEthernetHeaderPatternAndMask(
                  0,
                  *(unsigned __int8 *)(a1 + 984),
                  v18,
                  v17,
                  a1 + 1300,
                  &BitMapHeader,
                  v35[0]);
          v22 = (_BYTE *)(v21 + v20);
          v40 = v21;
          v35[0] = (__int64)v22;
        }
        if ( v38 == 2 )
        {
          *v22 = 69;
          RtlSetBits(&BitMapHeader, v21, 1u);
          v22[9] = v30;
          RtlSetBits(&BitMapHeader, v40 + 9, 1u);
          v23 = v22 + 20;
          v24 = 22;
        }
        else
        {
          *(_DWORD *)v22 = 96;
          RtlSetBits(&BitMapHeader, v21, 1u);
          v22[6] = v30;
          RtlSetBits(&BitMapHeader, v40 + 6, 1u);
          v23 = v22 + 40;
          v24 = 42;
        }
        *((_WORD *)v23 + 1) = v39;
        RtlSetBits(&BitMapHeader, v24 + v40, 2u);
        *(_DWORD *)(v16 + 8) = v34;
        v11 = FlpNdisRequestUnderReference(a1, 0, 1u, -50265846, v16, v37, 0LL);
        if ( v11 < 0 )
        {
          _InterlockedIncrement((volatile signed __int32 *)(a1 + 900));
        }
        else
        {
          *(_DWORD *)(v4 + 208) = *(_DWORD *)(v16 + 148);
          _InterlockedIncrement((volatile signed __int32 *)(a1 + 904));
          FlpUpdateWakeSlotStatisticWatermarks(a1);
        }
        ExFreePoolWithTag((PVOID)v16, 0);
      }
      else
      {
        v11 = -1073741670;
      }
      v8 = v31;
    }
    else
    {
      v11 = -1073741823;
    }
LABEL_6:
    if ( v8 >= 0 )
    {
      v12 = NetioNcmActiveReferenceRequest(*(_QWORD *)(a1 + 928), 10LL, 5LL);
      if ( v12 < 0 && *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1 && (byte_1C020AC9C & 2) != 0 )
        McTemplateK0qqqq(
          (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
          (unsigned int)&TCPIP_ACTIVE_REF_FAILURE,
          (unsigned int)&MICROSOFT_TCPIP_PROVIDER,
          1,
          *(_DWORD *)(a1 + 936),
          5,
          v12);
    }
    goto LABEL_8;
  }
  v25 = (unsigned int *)(v4 + 208);
  v26 = *v25;
  if ( (_DWORD)v26 )
  {
    if ( (*(_DWORD *)(a1 + 148) & 0xC) != 4 )
    {
      v28 = NetioNcmActiveReferenceRequest(*(_QWORD *)(a1 + 928), 10LL, 5LL);
      v8 = v28;
      if ( v28 < 0 && *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1 && (byte_1C020AC9C & 2) != 0 )
        McTemplateK0qqqq(
          (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
          (unsigned int)&TCPIP_ACTIVE_REF_FAILURE,
          (unsigned int)&MICROSOFT_TCPIP_PROVIDER,
          0,
          *(_DWORD *)(a1 + 936),
          5,
          v28);
      v29 = FlpNdisRequestUnderReference(a1, 0, 1u, a2, (__int64)v25, 4, 0LL);
      _InterlockedDecrement((volatile signed __int32 *)(a1 + 904));
      v11 = v29;
      goto LABEL_6;
    }
    v27 = FlpTryToEnqueuePmRemoveOid(a1, 4244701451LL, v26, 2LL);
    _InterlockedDecrement((volatile signed __int32 *)(a1 + 904));
    v11 = v27;
  }
  else
  {
    v11 = 0;
  }
LABEL_8:
  FlpDereferenceWolProviderInterface(a1);
  return (unsigned int)v11;
}
