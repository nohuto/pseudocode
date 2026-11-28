/*
 * XREFs of FlpSetDirectTcpPattern @ 0x1C01AFC10
 * Callers:
 *     FlSetInterface @ 0x1C00AAB70 (FlSetInterface.c)
 * Callees:
 *     RoReferenceEx @ 0x1C009A15C (RoReferenceEx.c)
 *     FlpNdisRequestUnderReference @ 0x1C00AB128 (FlpNdisRequestUnderReference.c)
 *     FlpDereferenceWolProviderInterface @ 0x1C00AB498 (FlpDereferenceWolProviderInterface.c)
 *     FlpFlushQueuedPmRemoveOids @ 0x1C00ACF10 (FlpFlushQueuedPmRemoveOids.c)
 *     WPP_SF_Dd @ 0x1C0131400 (WPP_SF_Dd.c)
 *     FlpCreateTcpWolPattern @ 0x1C01AE724 (FlpCreateTcpWolPattern.c)
 *     FlpTryToEnqueuePmRemoveOid @ 0x1C01B02A0 (FlpTryToEnqueuePmRemoveOid.c)
 *     FlpUpdateWakeSlotStatisticWatermarks @ 0x1C01B03AC (FlpUpdateWakeSlotStatisticWatermarks.c)
 *     McTemplateK0qqqqqqqqqbr7qq @ 0x1C01B03E0 (McTemplateK0qqqqqqqqqbr7qq.c)
 */

__int64 __fastcall FlpSetDirectTcpPattern(__int64 a1, int a2, __int64 a3)
{
  __int64 v3; // r14
  int v6; // edi
  _DWORD *v7; // r15
  int active; // r13d
  int v9; // eax
  _DWORD *v10; // rsi
  __int64 v11; // rcx
  __int64 v12; // r8
  int v13; // eax
  int v14; // eax
  __int64 *v16; // [rsp+20h] [rbp-60h]
  __int64 *v17; // [rsp+20h] [rbp-60h]
  ULONG v18; // [rsp+C0h] [rbp+40h] BYREF
  PVOID P; // [rsp+D0h] [rbp+50h] BYREF
  __int64 v20; // [rsp+D8h] [rbp+58h] BYREF

  v3 = *(_QWORD *)(a3 + 40);
  P = 0LL;
  v18 = 0;
  v20 = 0LL;
  if ( !RoReferenceEx((volatile signed __int32 *)(a1 + 764)) )
  {
    v6 = -1073741637;
    goto LABEL_49;
  }
  v7 = (_DWORD *)(v3 + 208);
  if ( a2 == -50265846 )
  {
    *v7 = 0;
    if ( (*(_DWORD *)(a1 + 1012) & 0x1000) != 0 && (*(_DWORD *)(a1 + 216) || *(_DWORD *)(v3 + 64)) )
    {
      v16 = &v20;
      active = NetioNcmActiveReferenceRequest(*(_QWORD *)(a1 + 928), 10LL, 4LL);
      if ( active < 0
        && WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
        && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 2u
        && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 4) != 0 )
      {
        LODWORD(v16) = active;
        WPP_SF_Dd(
          *((_QWORD *)WPP_GLOBAL_Control + 3),
          0xEu,
          (__int64)&WPP_cf3da08065f03a976e4fe30e318f6a38_Traceguids,
          *(_DWORD *)(a1 + 936));
      }
      if ( (*(_DWORD *)(a1 + 148) & 0xC) != 0 )
      {
        v6 = -1073676271;
LABEL_42:
        if ( active >= 0 )
        {
          v16 = &v20;
          v14 = NetioNcmActiveReferenceRequest(*(_QWORD *)(a1 + 928), 10LL, 4LL);
          if ( v14 < 0
            && WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
            && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 2u
            && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 4) != 0 )
          {
            LODWORD(v16) = v14;
            WPP_SF_Dd(
              *((_QWORD *)WPP_GLOBAL_Control + 3),
              0x12u,
              (__int64)&WPP_cf3da08065f03a976e4fe30e318f6a38_Traceguids,
              *(_DWORD *)(a1 + 936));
          }
        }
        goto LABEL_48;
      }
      FlpFlushQueuedPmRemoveOids(a1);
      v9 = FlpCreateTcpWolPattern(a1, (__int16 *)v3, &v18, (ULONG **)&P);
      v10 = P;
      v6 = v9;
      if ( v9 < 0 )
      {
LABEL_40:
        if ( v10 )
          ExFreePoolWithTag(v10, 0);
        goto LABEL_42;
      }
      v11 = v18;
      *((_DWORD *)P + 2) = *(_DWORD *)(v3 + 200);
      v6 = FlpNdisRequestUnderReference(
             a1,
             0,
             1u,
             -50265846,
             (__int64)v10,
             v11 + 196 + (((unsigned __int64)(v11 + 31) >> 3) & 0xFFFFFFFC),
             0LL);
      if ( v6 >= 0 )
      {
        *v7 = v10[37];
        _InterlockedIncrement((volatile signed __int32 *)(a1 + 908));
        FlpUpdateWakeSlotStatisticWatermarks(a1);
      }
      else
      {
        if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
          && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 3u
          && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 4) != 0 )
        {
          LODWORD(v16) = v6;
          WPP_SF_Dd(
            *((_QWORD *)WPP_GLOBAL_Control + 3),
            0xFu,
            (__int64)&WPP_cf3da08065f03a976e4fe30e318f6a38_Traceguids,
            *(_DWORD *)(a1 + 936));
        }
        if ( v6 != -1071439869 )
          goto LABEL_40;
        _InterlockedIncrement((volatile signed __int32 *)(a1 + 896));
      }
LABEL_39:
      v10 = P;
      goto LABEL_40;
    }
    v6 = -1073741637;
  }
  else
  {
    v12 = (unsigned int)*v7;
    if ( (_DWORD)v12 )
    {
      if ( (*(_DWORD *)(a1 + 148) & 0xC) != 4 )
      {
        v17 = &v20;
        active = NetioNcmActiveReferenceRequest(*(_QWORD *)(a1 + 928), 10LL, 4LL);
        if ( active < 0
          && WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
          && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 2u
          && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 4) != 0 )
        {
          LODWORD(v17) = active;
          WPP_SF_Dd(
            *((_QWORD *)WPP_GLOBAL_Control + 3),
            0x10u,
            (__int64)&WPP_cf3da08065f03a976e4fe30e318f6a38_Traceguids,
            *(_DWORD *)(a1 + 936),
            v17);
        }
        v6 = FlpNdisRequestUnderReference(a1, 0, 1u, a2, v3 + 208, 4, 0LL);
        if ( v6 < 0
          && WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
          && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 3u
          && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 4) != 0 )
        {
          LODWORD(v16) = v6;
          WPP_SF_Dd(
            *((_QWORD *)WPP_GLOBAL_Control + 3),
            0x11u,
            (__int64)&WPP_cf3da08065f03a976e4fe30e318f6a38_Traceguids,
            *(_DWORD *)(a1 + 936));
        }
        _InterlockedDecrement((volatile signed __int32 *)(a1 + 908));
        goto LABEL_39;
      }
      v13 = FlpTryToEnqueuePmRemoveOid(a1, 4244701451LL, v12, 2LL);
      _InterlockedDecrement((volatile signed __int32 *)(a1 + 908));
      v6 = v13;
    }
    else
    {
      v6 = 0;
    }
  }
LABEL_48:
  FlpDereferenceWolProviderInterface(a1);
LABEL_49:
  if ( *(_WORD *)v3 == 2 )
  {
    if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1 && (byte_1C0206F37 & 0x20) != 0 )
      McTemplateK0qqqqqqqqqbr7qq(
        (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
        *(_DWORD *)(v3 + 64) != 0,
        *(_DWORD *)(a1 + 732) & 1,
        *(_DWORD *)(a1 + 936),
        (_DWORD)v16,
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
  else if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1 && (byte_1C0206F37 & 0x20) != 0 )
  {
    McTemplateK0qqqqqqqqqbr7qq(
      (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
      (*(_DWORD *)(a1 + 732) >> 1) & 1,
      *(_DWORD *)(v3 + 64) != 0,
      *(_DWORD *)(a1 + 936),
      (_DWORD)v16,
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
  return (unsigned int)v6;
}
