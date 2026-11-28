/*
 * XREFs of ?ChromeControlsInvokeBack_@ChromeControlsTelemetryImpl@@QEBAXPEAUIImmersiveApplication@@I@Z @ 0x18043C2F8
 * Callers:
 *     CAsyncCallbackWithLambda__lambda_c4f2a261ccd23639055f1ca1f0d0c191___::Invoke @ 0x180197180 (CAsyncCallbackWithLambda__lambda_c4f2a261ccd23639055f1ca1f0d0c191___--Invoke.c)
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

void __fastcall ChromeControlsTelemetryImpl::ChromeControlsInvokeBack_(
        ChromeControlsTelemetryImpl *this,
        IImmersiveApplication *pApp,
        unsigned int uResult)
{
  void (__fastcall *v4)(); // rax
  wil::details::static_lazy<WindowManagementLogging> *v5; // rcx
  WindowManagementLogging *v6; // rax
  const _TlgProvider_t *v7; // r10
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short> > spszAppId; // [rsp+30h] [rbp-19h] BYREF
  _EVENT_DATA_DESCRIPTOR _TlgData[4]; // [rsp+50h] [rbp+7h] BYREF
  unsigned int v10; // [rsp+C0h] [rbp+77h] BYREF

  v10 = uResult;
  memset(&spszAppId, 0, sizeof(spszAppId));
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&spszAppId);
  spszAppId._cchStringData = -1LL;
  spszAppId._cchStringDataCapacity = -1LL;
  if ( pApp->GetApplicationId(pApp, (wchar_t **)&spszAppId) >= 0 )
  {
    v4 = (void (__fastcall *)())lambda_f79d5b8d2c405e687024ad1f66b4c06d_::operator_void____cdecl___void_();
    v6 = wil::details::static_lazy<WindowManagementLogging>::get(v5, v4);
    if ( v6->m_providerHandle->LevelPlus1 > 5 )
    {
      if ( TlgKeywordOn(v6->m_providerHandle, 0x400000000000uLL) )
      {
        TlgCreateWsz(&_TlgData[2], spszAppId._pszStringData);
        _TlgData[3].Reserved = 0;
        _TlgData[3].Ptr = (unsigned __int64)&v10;
        _TlgData[3].Size = 4;
        TlgWrite(v7, (char *)&TlgEvent_1016._TlgChannel, 0LL, 0LL, 4u, _TlgData);
      }
    }
  }
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&spszAppId);
}
