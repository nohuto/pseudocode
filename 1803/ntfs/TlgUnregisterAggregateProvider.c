/*
 * XREFs of TlgUnregisterAggregateProvider @ 0x1C023143C
 * Callers:
 *     EfsInitialization @ 0x1C01659E4 (EfsInitialization.c)
 * Callees:
 *     CancelTimerCallbacksAndDeleteTimer @ 0x1C0230F9C (CancelTimerCallbacksAndDeleteTimer.c)
 *     DestroyAggregateSession @ 0x1C0231024 (DestroyAggregateSession.c)
 *     LookUpTableFlushComplete @ 0x1C02310FC (LookUpTableFlushComplete.c)
 */

void TlgUnregisterAggregateProvider()
{
  _QWORD *v0; // rdi
  __int64 v1; // rcx
  __int64 *v2; // rdx
  __int64 *v3; // rax
  __int64 v4; // rdx
  __int64 v5; // r8
  __int64 v6; // rdx
  __int64 v7; // r8

  if ( (void (__fastcall *)(LPCGUID, __int64, __int64, ULONGLONG, ULONGLONG, PEVENT_FILTER_DESCRIPTOR, _QWORD *))qword_1C0086128 == TlgAggregateInternalRegisteredProviderEtwCallback )
  {
    v0 = 0LL;
    ExAcquirePushLockExclusiveEx(&unk_1C008BCD0, 0LL);
    v1 = qword_1C008D880;
    v2 = &qword_1C008D880;
    while ( v1 )
    {
      v3 = (__int64 *)(v1 + 352);
      if ( *(int **)(v1 + 344) == &dword_1C0086100 )
      {
        v0 = (_QWORD *)v1;
        *v2 = *v3;
        LookUpTableFlushComplete(v1);
        if ( !qword_1C008D880 )
        {
          EtwUnregister(qword_1C0086260);
          qword_1C0086260 = 0LL;
          dword_1C0086240 = 0;
        }
        break;
      }
      v1 = *v3;
      v2 = v3;
    }
    ExReleasePushLockExclusiveEx(&unk_1C008BCD0, 0LL);
    if ( v0 )
      CancelTimerCallbacksAndDeleteTimer((__int64)v0, v4, v5);
    EtwUnregister(RegHandle);
    RegHandle = 0LL;
    dword_1C0086100 = 0;
    DestroyAggregateSession(v0, v6, v7);
  }
  else
  {
    EtwUnregister(RegHandle);
    RegHandle = 0LL;
    dword_1C0086100 = 0;
  }
}
