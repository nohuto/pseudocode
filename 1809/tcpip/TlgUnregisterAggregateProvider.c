/*
 * XREFs of TlgUnregisterAggregateProvider @ 0x1C0234534
 * Callers:
 *     WfpAleInitialize @ 0x1C00B641C (WfpAleInitialize.c)
 *     WfpAleUninitialize @ 0x1C015A6B8 (WfpAleUninitialize.c)
 *     EfsRpcUnInit @ 0x1C02343A8 (EfsRpcUnInit.c)
 *     IPSecUnInitAllModules @ 0x1C023A7D0 (IPSecUnInitAllModules.c)
 * Callees:
 *     LookUpTableFlushComplete @ 0x1C0227460 (LookUpTableFlushComplete.c)
 *     CancelTimerCallbacksAndDeleteTimer @ 0x1C0234454 (CancelTimerCallbacksAndDeleteTimer.c)
 *     DestroyAggregateSession @ 0x1C02344E8 (DestroyAggregateSession.c)
 */

void __fastcall TlgUnregisterAggregateProvider(__int64 a1)
{
  _QWORD *v2; // rsi
  __int64 v3; // rcx
  __int64 *v4; // rdx
  __int64 *v5; // rax
  __int64 v6; // rdx
  __int64 v7; // r8
  __int64 v8; // rdx
  __int64 v9; // r8

  if ( *(void (__fastcall **)(LPCGUID, __int64, __int64, ULONGLONG, ULONGLONG, PEVENT_FILTER_DESCRIPTOR, _QWORD *))(a1 + 40) == TlgAggregateInternalRegisteredProviderEtwCallback )
  {
    v2 = 0LL;
    ExAcquirePushLockExclusiveEx(&unk_1C0207C20, 0LL);
    v3 = qword_1C02089C8;
    v4 = &qword_1C02089C8;
    while ( v3 )
    {
      v5 = (__int64 *)(v3 + 352);
      if ( *(_QWORD *)(v3 + 344) == a1 )
      {
        v2 = (_QWORD *)v3;
        *v4 = *v5;
        LookUpTableFlushComplete(v3);
        if ( !qword_1C02089C8 )
        {
          EtwUnregister(qword_1C0201458);
          qword_1C0201458 = 0LL;
          dword_1C0201438 = 0;
        }
        break;
      }
      v3 = *v5;
      v4 = v5;
    }
    ExReleasePushLockExclusiveEx(&unk_1C0207C20, 0LL);
    if ( v2 )
      CancelTimerCallbacksAndDeleteTimer((__int64)v2, v6, v7);
    EtwUnregister(*(_QWORD *)(a1 + 32));
    *(_QWORD *)(a1 + 32) = 0LL;
    *(_DWORD *)a1 = 0;
    DestroyAggregateSession(v2, v8, v9);
  }
  else
  {
    EtwUnregister(*(_QWORD *)(a1 + 32));
    *(_QWORD *)(a1 + 32) = 0LL;
    *(_DWORD *)a1 = 0;
  }
}
