/*
 * XREFs of ?_UpdateIdleStateAndNotify@CImmersiveSessionIdleDetector@@AEAAJXZ @ 0x1800421F8
 * Callers:
 *     ?OnMessage@CImmersiveSessionIdleDetector@@UEAAJI_K_J@Z @ 0x18006ABB0 (-OnMessage@CImmersiveSessionIdleDetector@@UEAAJI_K_J@Z.c)
 *     ?ResumeSessionIdleDetector@CImmersiveSessionIdleDetector@@UEAAJXZ @ 0x1803FD9B0 (-ResumeSessionIdleDetector@CImmersiveSessionIdleDetector@@UEAAJXZ.c)
 *     ?SuspendSessionIdleDetector@CImmersiveSessionIdleDetector@@UEAAJXZ @ 0x1803FDA50 (-SuspendSessionIdleDetector@CImmersiveSessionIdleDetector@@UEAAJXZ.c)
 * Callees:
 *     CEventSource_IImmersiveSessionIdleNotification_::s_CallSinksAdaptor__lambda_e7cbc5fb374c99f93d4a6836a4199ad4___ @ 0x180008F34 (CEventSource_IImmersiveSessionIdleNotification_--s_CallSinksAdaptor__lambda_e7cbc5fb374c99f93d4a.c)
 *     CEventSource_IImmersiveSessionIdleNotification_::s_CallSinksAdaptor__lambda_350310f2b1f21b1ae67df574f197fbc6___ @ 0x1800349D0 (CEventSource_IImmersiveSessionIdleNotification_--s_CallSinksAdaptor__lambda_350310f2b1f21b1ae67d.c)
 *     _TlgKeywordOn @ 0x180069B84 (_TlgKeywordOn.c)
 *     _TlgWrite @ 0x180069BB0 (_TlgWrite.c)
 *     __security_check_cookie @ 0x1800AE180 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 *     ?SessionIdleReentrancyDetected@WindowMessageServiceTelemetry@@SAXXZ @ 0x1803FD9D4 (-SessionIdleReentrancyDetected@WindowMessageServiceTelemetry@@SAXXZ.c)
 */

__int64 __fastcall CImmersiveSessionIdleDetector::_UpdateIdleStateAndNotify(CImmersiveSessionIdleDetector *this)
{
  bool fDisableSessionIdleDetector; // dl
  SESSION_IDLE_STATE_FLAGS v3; // edi
  int v4; // eax
  unsigned __int64 v5; // rsi
  IImmersiveSessionIdleNotification **parray; // rax
  IImmersiveSessionIdleNotification *v7; // r14
  bool v8; // al
  unsigned __int64 v9; // rsi
  IImmersiveSessionIdleNotification **v10; // rax
  IImmersiveSessionIdleNotification *v11; // r14
  const _TlgProvider_t *v13; // rcx
  CImmersiveSessionIdleDetector::_UpdateIdleStateAndNotify::__l2::<lambda_350310f2b1f21b1ae67df574f197fbc6> pfunc; // [rsp+38h] [rbp-19h] BYREF
  _EVENT_DATA_DESCRIPTOR _TlgData[4]; // [rsp+40h] [rbp-11h] BYREF
  __int64 v16; // [rsp+80h] [rbp+2Fh]

  if ( this->_fProcessingIdleEvent )
    WindowMessageServiceTelemetry::SessionIdleReentrancyDetected();
  fDisableSessionIdleDetector = this->_fDisableSessionIdleDetector;
  v3 = SISF_NONE;
  this->_fProcessingIdleEvent = 1;
  if ( !fDisableSessionIdleDetector )
  {
    v4 = (this->_fLocked ? 2 : 0) | 4;
    if ( !this->_fDisconnected )
      v4 = this->_fLocked ? 2 : 0;
    v3 = v4 | 1;
    if ( !this->_fSuspended )
      v3 = v4;
    if ( this->_fDisplayOff )
      v3 |= 8u;
  }
  v5 = 0LL;
  pfunc.sisFlags = v3;
  if ( this->_eventSinks._spaSinks._celem )
  {
    do
    {
      parray = this->_eventSinks._spaSinks._parray;
      v7 = parray[v5];
      if ( v7 )
      {
        v7->AddRef(parray[v5]);
        CEventSource_IImmersiveSessionIdleNotification_::s_CallSinksAdaptor__lambda_350310f2b1f21b1ae67df574f197fbc6___(
          v7,
          &pfunc);
        v7->Release(v7);
      }
      ++v5;
    }
    while ( v5 < this->_eventSinks._spaSinks._celem );
    fDisableSessionIdleDetector = this->_fDisableSessionIdleDetector;
  }
  if ( fDisableSessionIdleDetector )
  {
    v8 = 0;
  }
  else if ( this->_fSuspended || this->_fLocked || this->_fDisconnected || (v8 = 0, this->_fDisplayOff) )
  {
    v8 = 1;
  }
  if ( this->_fIdle != v8 )
  {
    this->_fIdle = v8;
    v9 = 0LL;
    for ( _TlgData[0].Ptr = (unsigned __int64)this; v9 < this->_eventSinks._spaSinks._celem; ++v9 )
    {
      v10 = this->_eventSinks._spaSinks._parray;
      v11 = v10[v9];
      if ( v11 )
      {
        v11->AddRef(v10[v9]);
        CEventSource_IImmersiveSessionIdleNotification_::s_CallSinksAdaptor__lambda_e7cbc5fb374c99f93d4a6836a4199ad4___(
          v11,
          (const CImmersiveSessionIdleDetector::_UpdateIdleStateAndNotify::__l8::<lambda_e7cbc5fb374c99f93d4a6836a4199ad4> *)_TlgData);
        v11->Release(v11);
      }
    }
    if ( Tlgg_hTwinUITraceLoggingProviderProv.LevelPlus1 > 5
      && TlgKeywordOn(&Tlgg_hTwinUITraceLoggingProviderProv, 0x200000000000uLL) )
    {
      pfunc.sisFlags = this->_fIdle;
      *(_QWORD *)&_TlgData[2].Size = &pfunc;
      *(_QWORD *)&_TlgData[3].Size = _TlgData;
      _TlgData[3].Ptr = 4LL;
      LODWORD(_TlgData[0].Ptr) = v3;
      v16 = 4LL;
      TlgWrite(v13, &TlgEvent_991._TlgChannel, 0LL, 0LL, 4u, (_EVENT_DATA_DESCRIPTOR *)&_TlgData[0].Size);
    }
  }
  this->_fProcessingIdleEvent = 0;
  return 0LL;
}
