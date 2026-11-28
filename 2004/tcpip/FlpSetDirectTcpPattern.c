/*
 * XREFs of FlpSetDirectTcpPattern @ 0x1C01A18C0
 * Callers:
 *     FlSetInterface @ 0x1C0093290 (FlSetInterface.c)
 * Callees:
 *     RoReferenceEx @ 0x1C005BA60 (RoReferenceEx.c)
 *     FlpDereferenceWolProviderInterface @ 0x1C00837D4 (FlpDereferenceWolProviderInterface.c)
 *     FlpFlushQueuedPmRemoveOids @ 0x1C008883C (FlpFlushQueuedPmRemoveOids.c)
 *     FlpNdisRequestUnderReference @ 0x1C009200C (FlpNdisRequestUnderReference.c)
 *     McTemplateK0qqqq_EtwWriteTransfer @ 0x1C011A350 (McTemplateK0qqqq_EtwWriteTransfer.c)
 *     FlpCreateTcpWolPattern @ 0x1C019F474 (FlpCreateTcpWolPattern.c)
 *     FlpTryToEnqueuePmRemoveOid @ 0x1C01A24FC (FlpTryToEnqueuePmRemoveOid.c)
 *     FlpUpdateWakeSlotStatisticWatermarks @ 0x1C01A2668 (FlpUpdateWakeSlotStatisticWatermarks.c)
 *     McTemplateK0qqqqqqqqqbr7qq_EtwWriteTransfer @ 0x1C01A26B4 (McTemplateK0qqqqqqqqqbr7qq_EtwWriteTransfer.c)
 */

__int64 __fastcall FlpSetDirectTcpPattern(__int64 a1, int a2, __int64 a3)
{
  __int64 v3; // rsi
  unsigned int v6; // edi
  _DWORD *v7; // r12
  int active; // eax
  __int64 v9; // r9
  int v10; // r15d
  int v11; // eax
  _DWORD *v12; // r14
  __int64 v13; // rcx
  int v14; // eax
  __int64 v15; // r8
  unsigned int v16; // eax
  int v17; // eax
  unsigned int v18; // eax
  int v19; // eax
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
      active = NetioNcmActiveReferenceRequest(*(_QWORD *)(a1 + 928), 10LL, 4LL, 0LL, &v23);
      v10 = active;
      if ( active < 0 && dword_1C01FECA4 == 1 && (byte_1C0206D4C & 2) != 0 )
        McTemplateK0qqqq_EtwWriteTransfer(
          MICROSOFT_TCPIP_PROVIDER_Context,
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
        if ( v10 >= 0 )
        {
          LOBYTE(v9) = 1;
          v19 = NetioNcmActiveReferenceRequest(*(_QWORD *)(a1 + 928), 10LL, 4LL, v9, &v23);
          if ( v19 < 0 && dword_1C01FECA4 == 1 && (byte_1C0206D4C & 2) != 0 )
            McTemplateK0qqqq_EtwWriteTransfer(
              MICROSOFT_TCPIP_PROVIDER_Context,
              &TCPIP_ACTIVE_REF_FAILURE,
              &MICROSOFT_TCPIP_PROVIDER,
              1,
              *(_DWORD *)(a1 + 936),
              4,
              v19);
        }
        goto LABEL_36;
      }
      FlpFlushQueuedPmRemoveOids(a1);
      v11 = FlpCreateTcpWolPattern(a1, (__int16 *)v3, &v21, (ULONG **)&P);
      v12 = P;
      v6 = v11;
      if ( v11 < 0 )
      {
LABEL_29:
        if ( v12 )
          ExFreePoolWithTag(v12, 0);
        goto LABEL_31;
      }
      v13 = v21;
      *((_DWORD *)P + 2) = *(_DWORD *)(v3 + 200);
      v14 = FlpNdisRequestUnderReference(
              a1,
              0,
              1u,
              -50265846,
              (__int64)v12,
              v13 + 196 + (((unsigned __int64)(v13 + 31) >> 3) & 0xFFFFFFFC),
              0LL);
      v6 = v14;
      if ( v14 >= 0 )
      {
        *v7 = v12[37];
        _InterlockedIncrement((volatile signed __int32 *)(a1 + 908));
        FlpUpdateWakeSlotStatisticWatermarks(a1);
      }
      else
      {
        if ( v14 != -1071439869 )
          goto LABEL_29;
        _InterlockedIncrement((volatile signed __int32 *)(a1 + 896));
      }
LABEL_28:
      v12 = P;
      goto LABEL_29;
    }
    v6 = -1073741637;
  }
  else
  {
    v15 = (unsigned int)*v7;
    if ( (_DWORD)v15 )
    {
      if ( (*(_DWORD *)(a1 + 148) & 0xC) != 4 )
      {
        v17 = NetioNcmActiveReferenceRequest(*(_QWORD *)(a1 + 928), 10LL, 4LL, 0LL, &v23);
        v10 = v17;
        if ( v17 < 0 && dword_1C01FECA4 == 1 && (byte_1C0206D4C & 2) != 0 )
          McTemplateK0qqqq_EtwWriteTransfer(
            MICROSOFT_TCPIP_PROVIDER_Context,
            &TCPIP_ACTIVE_REF_FAILURE,
            &MICROSOFT_TCPIP_PROVIDER,
            0,
            *(_DWORD *)(a1 + 936),
            4,
            v17);
        v18 = FlpNdisRequestUnderReference(a1, 0, 1u, a2, v3 + 208, 4, 0LL);
        _InterlockedDecrement((volatile signed __int32 *)(a1 + 908));
        v6 = v18;
        goto LABEL_28;
      }
      v16 = FlpTryToEnqueuePmRemoveOid(a1, 4244701451LL, v15, 2LL);
      _InterlockedDecrement((volatile signed __int32 *)(a1 + 908));
      v6 = v16;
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
    if ( dword_1C01FECA4 == 1 && (byte_1C0206D47 & 0x20) != 0 )
      McTemplateK0qqqqqqqqqbr7qq_EtwWriteTransfer(
        (unsigned int)MICROSOFT_TCPIP_PROVIDER_Context,
        (*(_DWORD *)(a1 + 1012) >> 12) & 1,
        *(_DWORD *)(a1 + 712) & 1,
        *(_DWORD *)(a1 + 936),
        (*(_DWORD *)(a1 + 1012) & 0x1000) != 0,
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
  else if ( dword_1C01FECA4 == 1 && (byte_1C0206D47 & 0x20) != 0 )
  {
    McTemplateK0qqqqqqqqqbr7qq_EtwWriteTransfer(
      (unsigned int)MICROSOFT_TCPIP_PROVIDER_Context,
      *(_DWORD *)(a1 + 712) & 1,
      (*(_DWORD *)(a1 + 732) >> 1) & 1,
      *(_DWORD *)(a1 + 936),
      (*(_DWORD *)(a1 + 1012) & 0x1000) != 0,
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
