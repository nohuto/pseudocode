/*
 * XREFs of ?ResizeCompactOverlayModeView_@OverlayModeTelemetry@@QEAAXPEAUIApplicationView@@UtagSIZE@@1@Z @ 0x1801E6A20
 * Callers:
 *     ??$ResizeCompactOverlayModeView@AEAPEAUIApplicationView@@AEAUtagSIZE@@AEBU2@@OverlayModeTelemetry@@SAXAEAPEAUIApplicationView@@AEAUtagSIZE@@AEBU2@@Z @ 0x1801E3BDC (--$ResizeCompactOverlayModeView@AEAPEAUIApplicationView@@AEAUtagSIZE@@AEBU2@@OverlayModeTelemetr.c)
 * Callees:
 *     _TlgCreateWsz @ 0x18004FCD8 (_TlgCreateWsz.c)
 *     _TlgKeywordOn @ 0x18004FD10 (_TlgKeywordOn.c)
 *     _TlgWrite @ 0x18004FD34 (_TlgWrite.c)
 *     ?get@?$static_lazy@VWindowManagementLogging@@@details@wil@@QEAAPEAVWindowManagementLogging@@P6AXXZ@Z @ 0x1800519D4 (-get@-$static_lazy@VWindowManagementLogging@@@details@wil@@QEAAPEAVWindowManagementLogging@@P6AX.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x18006145C (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     __security_check_cookie @ 0x1800EE280 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall OverlayModeTelemetry::ResizeCompactOverlayModeView_(
        OverlayModeTelemetry *this,
        IApplicationView *view,
        tagSIZE currentWindowSize,
        tagSIZE windowSize)
{
  int cx; // edi
  int v5; // ebx
  wil::details::static_lazy<WindowManagementLogging> *v7; // rcx
  WindowManagementLogging *v8; // rax
  const _TlgProvider_t *v9; // r10
  int v10; // [rsp+38h] [rbp-D0h] BYREF
  int cy; // [rsp+3Ch] [rbp-CCh] BYREF
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short> > appID; // [rsp+40h] [rbp-C8h] BYREF
  __int64 v13; // [rsp+58h] [rbp-B0h]
  tagSIZE v14; // [rsp+60h] [rbp-A8h]
  tagSIZE v15; // [rsp+68h] [rbp-A0h]
  _QWORD v16[2]; // [rsp+70h] [rbp-98h] BYREF
  _EVENT_DATA_DESCRIPTOR _TlgData[8]; // [rsp+80h] [rbp-88h] BYREF
  int v18; // [rsp+100h] [rbp-8h]
  int v19; // [rsp+104h] [rbp-4h]

  v16[1] = -2LL;
  cx = windowSize.cx;
  v5 = currentWindowSize.cx;
  v14 = currentWindowSize;
  v15 = windowSize;
  appID._cchStringData = 0LL;
  appID._cchStringDataCapacity = 0LL;
  v13 = 0LL;
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short> > *)&appID._cchStringData);
  appID._cchStringDataCapacity = -1LL;
  v13 = -1LL;
  if ( view->GetAppUserModelId(view, (wchar_t **)&appID._cchStringData) >= 0 )
  {
    v8 = wil::details::static_lazy<WindowManagementLogging>::get(
           v7,
           (void (__fastcall *)())lambda_f79d5b8d2c405e687024ad1f66b4c06d_::_lambda_invoker_cdecl_);
    if ( v8->m_providerHandle->LevelPlus1 > 5 )
    {
      if ( TlgKeywordOn(v8->m_providerHandle, 0x400000000000uLL) )
      {
        TlgCreateWsz((_EVENT_DATA_DESCRIPTOR *)&_TlgData[2].Size, (const wchar_t *)appID._cchStringData);
        v10 = v5;
        *(_QWORD *)&_TlgData[3].Size = &v10;
        _TlgData[4].Ptr = 4LL;
        cy = v14.cy;
        *(_QWORD *)&_TlgData[4].Size = &cy;
        _TlgData[5].Ptr = 4LL;
        appID._pszStringData = (wchar_t *)__PAIR64__(v15.cy, cx);
        *(_QWORD *)&_TlgData[5].Size = &appID;
        _TlgData[6].Ptr = 4LL;
        *(_QWORD *)&_TlgData[6].Size = (char *)&appID._pszStringData + 4;
        _TlgData[7].Ptr = 4LL;
        v16[0] = view;
        *(_QWORD *)&_TlgData[7].Size = v16;
        v18 = 8;
        v19 = 0;
        TlgWrite(
          v9,
          (char *)&`OverlayModeTelemetry::ResizeCompactOverlayModeView_'::`7'::_TlgEvent._TlgChannel,
          0LL,
          0LL,
          8u,
          (_EVENT_DATA_DESCRIPTOR *)&_TlgData[0].Size);
      }
    }
  }
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short> > *)&appID._cchStringData);
}
