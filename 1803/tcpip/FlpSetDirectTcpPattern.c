/*
 * XREFs of FlpSetDirectTcpPattern @ 0x1C0195CA4
 * Callers:
 *     FlSetInterface @ 0x1C0080AB0 (FlSetInterface.c)
 * Callees:
 *     RoReferenceEx @ 0x1C0030750 (RoReferenceEx.c)
 *     FlpFlushQueuedPmRemoveOids @ 0x1C007E434 (FlpFlushQueuedPmRemoveOids.c)
 *     FlpDereferenceWolProviderInterface @ 0x1C008028C (FlpDereferenceWolProviderInterface.c)
 *     FlpNdisRequestUnderReference @ 0x1C00816CC (FlpNdisRequestUnderReference.c)
 *     WPP_SF_Dd @ 0x1C00EA728 (WPP_SF_Dd.c)
 *     FlpCreateTcpWolPattern @ 0x1C0193BBC (FlpCreateTcpWolPattern.c)
 *     FlpTryToEnqueuePmRemoveOid @ 0x1C01967C8 (FlpTryToEnqueuePmRemoveOid.c)
 *     FlpUpdateWakeSlotStatisticWatermarks @ 0x1C0196924 (FlpUpdateWakeSlotStatisticWatermarks.c)
 *     McTemplateK0qqqqqqqqqbqq @ 0x1C0196958 (McTemplateK0qqqqqqqqqbqq.c)
 */

__int64 __fastcall FlpSetDirectTcpPattern(__int64 a1, int a2, __int64 a3)
{
  __int64 v3; // r14
  int v6; // edi
  _DWORD *v7; // r15
  __int64 v8; // r9
  int active; // r13d
  int v10; // eax
  _DWORD *v11; // rsi
  __int64 v12; // rcx
  __int64 v13; // r8
  int v14; // eax
  int v15; // eax
  int v17; // [rsp+20h] [rbp-60h]
  __int64 v18; // [rsp+20h] [rbp-60h]
  ULONG v19; // [rsp+C0h] [rbp+40h] BYREF
  PVOID P; // [rsp+D0h] [rbp+50h] BYREF
  __int64 v21; // [rsp+D8h] [rbp+58h] BYREF

  v3 = *(_QWORD *)(a3 + 40);
  P = 0LL;
  v19 = 0;
  v21 = 0LL;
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
      active = NetioNcmActiveReferenceRequest(*(_QWORD *)(a1 + 928), 10LL, 4LL, 0LL, &v21);
      if ( active < 0
        && WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
        && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 2u
        && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 4) != 0 )
      {
        v17 = active;
        WPP_SF_Dd(
          *((_QWORD *)WPP_GLOBAL_Control + 3),
          0xEu,
          (__int64)&WPP_43eda27d05e0352cf8c1141072e70335_Traceguids,
          *(_DWORD *)(a1 + 936));
      }
      if ( (*(_DWORD *)(a1 + 148) & 0xC) != 0 )
      {
        v6 = -1073676271;
LABEL_42:
        if ( active >= 0 )
        {
          LOBYTE(v8) = 1;
          v15 = NetioNcmActiveReferenceRequest(*(_QWORD *)(a1 + 928), 10LL, 4LL, v8, &v21);
          if ( v15 < 0
            && WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
            && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 2u
            && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 4) != 0 )
          {
            v17 = v15;
            WPP_SF_Dd(
              *((_QWORD *)WPP_GLOBAL_Control + 3),
              0x12u,
              (__int64)&WPP_43eda27d05e0352cf8c1141072e70335_Traceguids,
              *(_DWORD *)(a1 + 936));
          }
        }
        goto LABEL_48;
      }
      FlpFlushQueuedPmRemoveOids(a1);
      v10 = FlpCreateTcpWolPattern(a1, (__int16 *)v3, &v19, (ULONG **)&P);
      v11 = P;
      v6 = v10;
      if ( v10 < 0 )
      {
LABEL_40:
        if ( v11 )
          ExFreePoolWithTag(v11, 0);
        goto LABEL_42;
      }
      v12 = v19;
      *((_DWORD *)P + 2) = *(_DWORD *)(v3 + 200);
      v6 = FlpNdisRequestUnderReference(
             a1,
             0,
             1u,
             -50265846,
             (__int64)v11,
             v12 + 196 + (((unsigned __int64)(v12 + 31) >> 3) & 0xFFFFFFFC),
             0LL);
      if ( v6 >= 0 )
      {
        *v7 = v11[37];
        _InterlockedIncrement((volatile signed __int32 *)(a1 + 908));
        FlpUpdateWakeSlotStatisticWatermarks(a1);
      }
      else
      {
        if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
          && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 3u
          && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 4) != 0 )
        {
          v17 = v6;
          WPP_SF_Dd(
            *((_QWORD *)WPP_GLOBAL_Control + 3),
            0xFu,
            (__int64)&WPP_43eda27d05e0352cf8c1141072e70335_Traceguids,
            *(_DWORD *)(a1 + 936));
        }
        if ( v6 != -1071439869 )
          goto LABEL_40;
        _InterlockedIncrement((volatile signed __int32 *)(a1 + 896));
      }
LABEL_39:
      v11 = P;
      goto LABEL_40;
    }
    v6 = -1073741637;
  }
  else
  {
    v13 = (unsigned int)*v7;
    if ( (_DWORD)v13 )
    {
      if ( (*(_DWORD *)(a1 + 148) & 0xC) != 4 )
      {
        active = NetioNcmActiveReferenceRequest(*(_QWORD *)(a1 + 928), 10LL, 4LL, 0LL, &v21);
        if ( active < 0
          && WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
          && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 2u
          && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 4) != 0 )
        {
          LODWORD(v18) = active;
          WPP_SF_Dd(
            *((_QWORD *)WPP_GLOBAL_Control + 3),
            0x10u,
            (__int64)&WPP_43eda27d05e0352cf8c1141072e70335_Traceguids,
            *(_DWORD *)(a1 + 936),
            v18);
        }
        v6 = FlpNdisRequestUnderReference(a1, 0, 1u, a2, v3 + 208, 4, 0LL);
        if ( v6 < 0
          && WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
          && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 3u
          && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 4) != 0 )
        {
          v17 = v6;
          WPP_SF_Dd(
            *((_QWORD *)WPP_GLOBAL_Control + 3),
            0x11u,
            (__int64)&WPP_43eda27d05e0352cf8c1141072e70335_Traceguids,
            *(_DWORD *)(a1 + 936));
        }
        _InterlockedDecrement((volatile signed __int32 *)(a1 + 908));
        goto LABEL_39;
      }
      v14 = FlpTryToEnqueuePmRemoveOid(a1, 4244701451LL, v13, 2LL);
      _InterlockedDecrement((volatile signed __int32 *)(a1 + 908));
      v6 = v14;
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
    if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1 && (dword_1C01E9F14 & 0x20000000) != 0 )
      McTemplateK0qqqqqqqqqbqq(
        (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
        *(_DWORD *)(v3 + 64) != 0,
        *(_DWORD *)(a1 + 732) & 1,
        *(_DWORD *)(a1 + 936),
        v17,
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
  else if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1 && (dword_1C01E9F14 & 0x20000000) != 0 )
  {
    McTemplateK0qqqqqqqqqbqq(
      (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
      (*(_DWORD *)(a1 + 732) >> 1) & 1,
      *(_DWORD *)(v3 + 64) != 0,
      *(_DWORD *)(a1 + 936),
      v17,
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
