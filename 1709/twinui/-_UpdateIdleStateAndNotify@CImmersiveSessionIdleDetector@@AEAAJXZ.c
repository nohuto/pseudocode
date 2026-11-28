/*
 * XREFs of ?_UpdateIdleStateAndNotify@CImmersiveSessionIdleDetector@@AEAAJXZ @ 0x18005A4F0
 * Callers:
 *     ?OnMessage@CImmersiveSessionIdleDetector@@UEAAJI_K_J@Z @ 0x18005A450 (-OnMessage@CImmersiveSessionIdleDetector@@UEAAJI_K_J@Z.c)
 * Callees:
 *     CEventSource_IImmersiveSessionIdleNotification_::CallSinks__lambda_e7cbc5fb374c99f93d4a6836a4199ad4__const_____ptr64_ @ 0x180008DA8 (CEventSource_IImmersiveSessionIdleNotification_--CallSinks__lambda_e7cbc5fb374c99f93d4a6836a4199.c)
 *     _TlgKeywordOn @ 0x18004FD10 (_TlgKeywordOn.c)
 *     _TlgWrite @ 0x18004FD34 (_TlgWrite.c)
 *     CEventSource_IImmersiveSessionIdleNotification_::CallSinks__lambda_350310f2b1f21b1ae67df574f197fbc6__const_____ptr64_ @ 0x18005A7E4 (CEventSource_IImmersiveSessionIdleNotification_--CallSinks__lambda_350310f2b1f21b1ae67df574f197f.c)
 *     __security_check_cookie @ 0x1800EE280 (__security_check_cookie.c)
 *     ?SessionIdleReentrancyDetected@WindowMessageServiceTelemetry@@SAXXZ @ 0x180461040 (-SessionIdleReentrancyDetected@WindowMessageServiceTelemetry@@SAXXZ.c)
 */

__int64 __fastcall CImmersiveSessionIdleDetector::_UpdateIdleStateAndNotify(CImmersiveSessionIdleDetector *this)
{
  bool fLocked; // cf
  bool v3; // di
  const CImmersiveSessionIdleDetector::_UpdateIdleStateAndNotify::__l2::<lambda_350310f2b1f21b1ae67df574f197fbc6> *v4; // rdx
  unsigned int v5; // eax
  int v6; // esi
  const CImmersiveSessionIdleDetector::_UpdateIdleStateAndNotify::__l8::<lambda_e7cbc5fb374c99f93d4a6836a4199ad4> *v7; // rdx
  const _TlgProvider_t *v9; // rcx
  BOOL fIdle; // eax
  int v11; // [rsp+30h] [rbp-19h] BYREF
  CImmersiveSessionIdleDetector *v12; // [rsp+38h] [rbp-11h] BYREF
  _EVENT_DATA_DESCRIPTOR _TlgData[4]; // [rsp+40h] [rbp-9h] BYREF

  if ( this->_fProcessingIdleEvent )
    WindowMessageServiceTelemetry::SessionIdleReentrancyDetected();
  fLocked = this->_fLocked;
  v3 = 1;
  this->_fProcessingIdleEvent = 1;
  v4 = (const CImmersiveSessionIdleDetector::_UpdateIdleStateAndNotify::__l2::<lambda_350310f2b1f21b1ae67df574f197fbc6> *)((fLocked ? 2 : 0) | 4u);
  if ( !this->_fDisconnected )
    v4 = fLocked
       ? (const CImmersiveSessionIdleDetector::_UpdateIdleStateAndNotify::__l2::<lambda_350310f2b1f21b1ae67df574f197fbc6> *)2
       : 0LL;
  v5 = (unsigned int)v4 | 1;
  if ( !this->_fSuspended )
    v5 = (unsigned int)v4;
  v6 = v5 | 8;
  if ( !this->_fDisplayOff )
    v6 = v5;
  v11 = v6;
  CEventSource_IImmersiveSessionIdleNotification_::CallSinks__lambda_350310f2b1f21b1ae67df574f197fbc6__const_____ptr64_(
    (void (__fastcall *)(IImmersiveSessionIdleNotification *, const CImmersiveSessionIdleDetector::_UpdateIdleStateAndNotify::__l2::<lambda_350310f2b1f21b1ae67df574f197fbc6> *))&this->_eventSinks,
    v4);
  if ( !this->_fSuspended && !this->_fLocked && !this->_fDisconnected && !this->_fDisplayOff )
    v3 = 0;
  if ( this->_fIdle != v3 )
  {
    this->_fIdle = v3;
    v12 = this;
    CEventSource_IImmersiveSessionIdleNotification_::CallSinks__lambda_e7cbc5fb374c99f93d4a6836a4199ad4__const_____ptr64_(
      (void (__fastcall *)(IImmersiveSessionIdleNotification *, const CImmersiveSessionIdleDetector::_UpdateIdleStateAndNotify::__l8::<lambda_e7cbc5fb374c99f93d4a6836a4199ad4> *))&this->_eventSinks,
      v7,
      (__int64)&v12);
    if ( Tlgg_hTwinUITraceLoggingProviderProv.LevelPlus1 > 5 )
    {
      if ( TlgKeywordOn(&Tlgg_hTwinUITraceLoggingProviderProv, 0x200000000000uLL) )
      {
        fIdle = this->_fIdle;
        _TlgData[2].Reserved = 0;
        _TlgData[3].Reserved = 0;
        v11 = fIdle;
        _TlgData[2].Ptr = (unsigned __int64)&v11;
        _TlgData[3].Ptr = (unsigned __int64)&v12;
        _TlgData[2].Size = 4;
        LODWORD(v12) = v6;
        _TlgData[3].Size = 4;
        TlgWrite(v9, (char *)&TlgEvent_60._TlgChannel, 0LL, 0LL, 4u, _TlgData);
      }
    }
  }
  this->_fProcessingIdleEvent = 0;
  return 0LL;
}
