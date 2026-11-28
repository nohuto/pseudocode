/*
 * XREFs of FlpSetDirectTcpPattern @ 0x1C01B1374
 * Callers:
 *     FlSetInterface @ 0x1C008C250 (FlSetInterface.c)
 * Callees:
 *     RoReferenceEx @ 0x1C007F144 (RoReferenceEx.c)
 *     FlpNdisRequestUnderReference @ 0x1C008C7E0 (FlpNdisRequestUnderReference.c)
 *     FlpDereferenceWolProviderInterface @ 0x1C008D158 (FlpDereferenceWolProviderInterface.c)
 *     FlpFlushQueuedPmRemoveOids @ 0x1C0090ADC (FlpFlushQueuedPmRemoveOids.c)
 *     McTemplateK0qqqq @ 0x1C014E2B4 (McTemplateK0qqqq.c)
 *     FlpCreateTcpWolPattern @ 0x1C01AFCAC (FlpCreateTcpWolPattern.c)
 *     FlpTryToEnqueuePmRemoveOid @ 0x1C01B19B0 (FlpTryToEnqueuePmRemoveOid.c)
 *     FlpUpdateWakeSlotStatisticWatermarks @ 0x1C01B1B18 (FlpUpdateWakeSlotStatisticWatermarks.c)
 *     McTemplateK0qqqqqqqqqbr7qq @ 0x1C01B1B4C (McTemplateK0qqqqqqqqqbr7qq.c)
 */

__int64 __fastcall FlpSetDirectTcpPattern(__int64 a1, int a2, __int64 a3)
{
  __int64 v3; // rsi
  unsigned int v6; // edi
  _DWORD *v7; // r12
  int active; // eax
  int v9; // r15d
  int v10; // eax
  _DWORD *v11; // r14
  __int64 v12; // rcx
  int v13; // eax
  __int64 v14; // r8
  unsigned int v15; // eax
  int v16; // eax
  unsigned int v17; // eax
  int v18; // eax
  __int64 *v20; // [rsp+20h] [rbp-60h]
  ULONG v21; // [rsp+C0h] [rbp+40h] BYREF
  PVOID P; // [rsp+D0h] [rbp+50h] BYREF
  __int64 v23; // [rsp+D8h] [rbp+58h] BYREF

  v3 = *(_QWORD *)(a3 + 40);
  P = 0LL;
  v21 = 0;
  v23 = 0LL;
  if ( !RoReferenceEx((volatile signed __int32 *)(a1 + 764)) )
  {
    v6 = -1073741637;
    goto LABEL_37;
  }
  v7 = (_DWORD *)(v3 + 208);
  if ( a2 == -50265846 )
  {
    *v7 = 0;
    if ( (*(_DWORD *)(a1 + 1012) & 0x1000) != 0 && (*(_DWORD *)(a1 + 216) || *(_DWORD *)(v3 + 64)) )
    {
      v20 = &v23;
      active = NetioNcmActiveReferenceRequest(*(_QWORD *)(a1 + 928), 10LL, 4LL);
      v9 = active;
      if ( active < 0 && *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1 && (byte_1C020ACBC & 2) != 0 )
        McTemplateK0qqqq(
          (struct _MCGEN_TRACE_CONTEXT *)&MICROSOFT_TCPIP_PROVIDER_Context,
          &TCPIP_ACTIVE_REF_FAILURE,
          &MICROSOFT_TCPIP_PROVIDER,
          0,
          *(_DWORD *)(a1 + 936),
          4,
          active);
      if ( (*(_DWORD *)(a1 + 148) & 0xC) != 0 )
      {
        v6 = -1073676271;
LABEL_31:
        if ( v9 >= 0 )
        {
          v20 = &v23;
          v18 = NetioNcmActiveReferenceRequest(*(_QWORD *)(a1 + 928), 10LL, 4LL);
          if ( v18 < 0 && *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1 && (byte_1C020ACBC & 2) != 0 )
            McTemplateK0qqqq(
              (struct _MCGEN_TRACE_CONTEXT *)&MICROSOFT_TCPIP_PROVIDER_Context,
              &TCPIP_ACTIVE_REF_FAILURE,
              &MICROSOFT_TCPIP_PROVIDER,
              1,
              *(_DWORD *)(a1 + 936),
              4,
              v18);
        }
        goto LABEL_36;
      }
      FlpFlushQueuedPmRemoveOids(a1);
      v10 = FlpCreateTcpWolPattern(a1, (__int16 *)v3, &v21, (ULONG **)&P);
      v11 = P;
      v6 = v10;
      if ( v10 < 0 )
      {
LABEL_29:
        if ( v11 )
          ExFreePoolWithTag(v11, 0);
        goto LABEL_31;
      }
      v12 = v21;
      *((_DWORD *)P + 2) = *(_DWORD *)(v3 + 200);
      v13 = FlpNdisRequestUnderReference(
              a1,
              0,
              1u,
              -50265846,
              (__int64)v11,
              v12 + 196 + (((unsigned __int64)(v12 + 31) >> 3) & 0xFFFFFFFC),
              0LL);
      v6 = v13;
      if ( v13 >= 0 )
      {
        *v7 = v11[37];
        _InterlockedIncrement((volatile signed __int32 *)(a1 + 908));
        FlpUpdateWakeSlotStatisticWatermarks(a1);
      }
      else
      {
        if ( v13 != -1071439869 )
          goto LABEL_29;
        _InterlockedIncrement((volatile signed __int32 *)(a1 + 896));
      }
LABEL_28:
      v11 = P;
      goto LABEL_29;
    }
    v6 = -1073741637;
  }
  else
  {
    v14 = (unsigned int)*v7;
    if ( (_DWORD)v14 )
    {
      if ( (*(_DWORD *)(a1 + 148) & 0xC) != 4 )
      {
        v16 = NetioNcmActiveReferenceRequest(*(_QWORD *)(a1 + 928), 10LL, 4LL);
        v9 = v16;
        if ( v16 < 0 && *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1 && (byte_1C020ACBC & 2) != 0 )
          McTemplateK0qqqq(
            (struct _MCGEN_TRACE_CONTEXT *)&MICROSOFT_TCPIP_PROVIDER_Context,
            &TCPIP_ACTIVE_REF_FAILURE,
            &MICROSOFT_TCPIP_PROVIDER,
            0,
            *(_DWORD *)(a1 + 936),
            4,
            v16);
        v17 = FlpNdisRequestUnderReference(a1, 0, 1u, a2, v3 + 208, 4, 0LL);
        _InterlockedDecrement((volatile signed __int32 *)(a1 + 908));
        v6 = v17;
        goto LABEL_28;
      }
      v15 = FlpTryToEnqueuePmRemoveOid(a1, 4244701451LL, v14, 2LL);
      _InterlockedDecrement((volatile signed __int32 *)(a1 + 908));
      v6 = v15;
    }
    else
    {
      v6 = 0;
    }
  }
LABEL_36:
  FlpDereferenceWolProviderInterface(a1);
LABEL_37:
  if ( *(_WORD *)v3 == 2 )
  {
    if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1 && (byte_1C020ACB7 & 0x20) != 0 )
      McTemplateK0qqqqqqqqqbr7qq(
        (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
        *(_DWORD *)(a1 + 712) & 1,
        *(_DWORD *)(v3 + 64) != 0,
        *(_DWORD *)(a1 + 936),
        (_DWORD)v20,
        *(_BYTE *)(a1 + 712) & 1,
        *(_BYTE *)(a1 + 732) & 1,
        *(_DWORD *)(v3 + 64) != 0,
        *(_DWORD *)(v3 + 200),
        *(_DWORD *)(a1 + 1004),
        0,
        *(_DWORD *)(v3 + 4),
        0LL,
        4,
        v6);
  }
  else if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1 && (byte_1C020ACB7 & 0x20) != 0 )
  {
    McTemplateK0qqqqqqqqqbr7qq(
      (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
      (*(_DWORD *)(a1 + 732) >> 1) & 1,
      *(_DWORD *)(v3 + 64) != 0,
      *(_DWORD *)(a1 + 936),
      (_DWORD)v20,
      *(_BYTE *)(a1 + 712) & 1,
      (*(_DWORD *)(a1 + 732) & 2) != 0,
      *(_DWORD *)(v3 + 64) != 0,
      *(_DWORD *)(v3 + 200),
      *(_DWORD *)(a1 + 1004),
      16,
      0,
      v3 + 4,
      6,
      v6);
  }
  return v6;
}
