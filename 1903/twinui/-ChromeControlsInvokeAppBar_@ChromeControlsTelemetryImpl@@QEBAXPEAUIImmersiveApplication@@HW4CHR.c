/*
 * XREFs of ?ChromeControlsInvokeAppBar_@ChromeControlsTelemetryImpl@@QEBAXPEAUIImmersiveApplication@@HW4CHROME_CONTROLS_SOURCE@@@Z @ 0x18043C1D0
 * Callers:
 *     ?InvokeAppBar@CShellChromeControls@@UEAAJPEAUIImmersiveApplication@@W4CHROME_CONTROLS_SOURCE@@@Z @ 0x180197310 (-InvokeAppBar@CShellChromeControls@@UEAAJPEAUIImmersiveApplication@@W4CHROME_CONTROLS_SOURCE@@@Z.c)
 * Callees:
 *     ?get@?$static_lazy@VWindowManagementLogging@@@details@wil@@QEAAPEAVWindowManagementLogging@@P6AXXZ@Z @ 0x18002475C (-get@-$static_lazy@VWindowManagementLogging@@@details@wil@@QEAAPEAVWindowManagementLogging@@P6AX.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x18002D668 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     _TlgCreateWsz @ 0x1800689A4 (_TlgCreateWsz.c)
 *     _TlgKeywordOn @ 0x180069B84 (_TlgKeywordOn.c)
 *     _TlgWrite @ 0x180069BB0 (_TlgWrite.c)
 *     __security_check_cookie @ 0x1800AE180 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 *     _lambda_f79d5b8d2c405e687024ad1f66b4c06d_::operator_void_(__cdecl_)(void) @ 0x18019A210 (_lambda_f79d5b8d2c405e687024ad1f66b4c06d_--operator_void_(__cdecl_)(void).c)
 */

void __fastcall ChromeControlsTelemetryImpl::ChromeControlsInvokeAppBar_(
        ChromeControlsTelemetryImpl *this,
        IImmersiveApplication *pApp,
        int fFullScreen,
        CHROME_CONTROLS_SOURCE src)
{
  void (__fastcall *v6)(); // rax
  wil::details::static_lazy<WindowManagementLogging> *v7; // rcx
  WindowManagementLogging *v8; // rax
  const _TlgProvider_t *v9; // r10
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short> > spszAppId; // [rsp+38h] [rbp-29h] BYREF
  _EVENT_DATA_DESCRIPTOR _TlgData[5]; // [rsp+50h] [rbp-11h] BYREF
  int v12; // [rsp+A0h] [rbp+3Fh]
  int v13; // [rsp+A4h] [rbp+43h]
  int v14; // [rsp+D8h] [rbp+77h] BYREF

  v14 = fFullScreen;
  spszAppId._cchStringData = 0LL;
  spszAppId._cchStringDataCapacity = 0LL;
  _TlgData[0].Ptr = 0LL;
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short> > *)&spszAppId._cchStringData);
  spszAppId._cchStringDataCapacity = -1LL;
  _TlgData[0].Ptr = -1LL;
  if ( pApp->GetApplicationId(pApp, (wchar_t **)&spszAppId._cchStringData) >= 0 )
  {
    v6 = (void (__fastcall *)())lambda_f79d5b8d2c405e687024ad1f66b4c06d_::operator_void____cdecl___void_();
    v8 = wil::details::static_lazy<WindowManagementLogging>::get(v7, v6);
    if ( v8->m_providerHandle->LevelPlus1 > 5 )
    {
      if ( TlgKeywordOn(v8->m_providerHandle, 0x200000000000uLL) )
      {
        TlgCreateWsz((_EVENT_DATA_DESCRIPTOR *)&_TlgData[2].Size, (const wchar_t *)spszAppId._cchStringData);
        v13 = 0;
        *(_QWORD *)&_TlgData[3].Size = &v14;
        _TlgData[4].Ptr = 4LL;
        v12 = 4;
        LODWORD(spszAppId._pszStringData) = src;
        *(_QWORD *)&_TlgData[4].Size = &spszAppId;
        TlgWrite(v9, (char *)&TlgEvent_1017._TlgChannel, 0LL, 0LL, 5u, (_EVENT_DATA_DESCRIPTOR *)&_TlgData[0].Size);
      }
    }
  }
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short> > *)&spszAppId._cchStringData);
}
