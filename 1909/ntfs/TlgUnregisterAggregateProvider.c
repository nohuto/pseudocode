/*
 * XREFs of TlgUnregisterAggregateProvider @ 0x1C0266C94
 * Callers:
 *     NtfsFsdShutdown @ 0x1C0227FC0 (NtfsFsdShutdown.c)
 *     EfsRpcUnInit @ 0x1C0261B70 (EfsRpcUnInit.c)
 * Callees:
 *     CancelTimerCallbacksAndDeleteTimer @ 0x1C02669C4 (CancelTimerCallbacksAndDeleteTimer.c)
 *     DestroyAggregateSession @ 0x1C0266A58 (DestroyAggregateSession.c)
 *     LookUpTableFlushComplete @ 0x1C0266AA4 (LookUpTableFlushComplete.c)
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

  if ( *(void (__fastcall **)(LPCGUID, __int64, UCHAR, ULONGLONG, ULONGLONG, PEVENT_FILTER_DESCRIPTOR, _QWORD *))(a1 + 40) == TlgAggregateInternalRegisteredProviderEtwCallback )
  {
    v2 = 0LL;
    ExAcquirePushLockExclusiveEx(&unk_1C0093E18, 0LL);
    v3 = qword_1C0095A40;
    v4 = &qword_1C0095A40;
    while ( v3 )
    {
      v5 = (__int64 *)(v3 + 352);
      if ( *(_QWORD *)(v3 + 344) == a1 )
      {
        v2 = (_QWORD *)v3;
        *v4 = *v5;
        LookUpTableFlushComplete(v3);
        if ( !qword_1C0095A40 )
        {
          EtwUnregister(qword_1C008E240);
          qword_1C008E240 = 0LL;
          dword_1C008E220 = 0;
        }
        break;
      }
      v3 = *v5;
      v4 = v5;
    }
    ExReleasePushLockExclusiveEx(&unk_1C0093E18, 0LL);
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
