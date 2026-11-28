/*
 * XREFs of ?HardwareKeyPressed_@MTCUITelemetry@@QEAAXK_N0@Z @ 0x18040327C
 * Callers:
 *     ?RefreshFlyoutWindow@CHardwareButtonFlyout@@QEAAXK@Z @ 0x180404424 (-RefreshFlyoutWindow@CHardwareButtonFlyout@@QEAAXK@Z.c)
 * Callees:
 *     _TlgKeywordOn @ 0x180069B84 (_TlgKeywordOn.c)
 *     _TlgWrite @ 0x180069BB0 (_TlgWrite.c)
 *     __security_check_cookie @ 0x1800AE180 (__security_check_cookie.c)
 *     ?UpdateMediaKeysPressed@MTCUITelemetry@@AEAAXK@Z @ 0x180405F90 (-UpdateMediaKeysPressed@MTCUITelemetry@@AEAAXK@Z.c)
 *     ?get@?$static_lazy@VMTCUILogging@@@details@wil@@QEAAPEAVMTCUILogging@@P6AXXZ@Z @ 0x1804062BC (-get@-$static_lazy@VMTCUILogging@@@details@wil@@QEAAPEAVMTCUILogging@@P6AXXZ@Z.c)
 */

void __fastcall MTCUITelemetry::HardwareKeyPressed_(
        MTCUITelemetry *this,
        unsigned int key,
        bool isMTCUIEnabled,
        bool isShown)
{
  const _TlgProvider_t *m_providerHandle; // rcx
  const _TlgProvider_t *v5; // rcx
  _EVENT_DATA_DESCRIPTOR _TlgData[3]; // [rsp+30h] [rbp-48h] BYREF
  unsigned int v7; // [rsp+88h] [rbp+10h] BYREF

  v7 = key;
  if ( isShown )
  {
    if ( isMTCUIEnabled && this->m_isAudioFlyout )
      MTCUITelemetry::UpdateMediaKeysPressed(this, key);
  }
  else if ( !isMTCUIEnabled && key - 8 <= 2 )
  {
    m_providerHandle = wil::details::static_lazy<MTCUILogging>::get(
                         (wil::details::static_lazy<MTCUILogging> *)this,
                         (void (__fastcall *)())lambda_47d2d14a6d1fcb8d7586003d7680f44e_::_lambda_invoker_cdecl_)->m_providerHandle;
    if ( m_providerHandle->LevelPlus1 > 5 )
    {
      if ( TlgKeywordOn(m_providerHandle, 0x200000000000uLL) )
      {
        _TlgData[2].Reserved = 0;
        _TlgData[2].Ptr = (unsigned __int64)&v7;
        _TlgData[2].Size = 4;
        TlgWrite(v5, (char *)&TlgEvent_1002._TlgChannel, 0LL, 0LL, 3u, _TlgData);
      }
    }
  }
}
