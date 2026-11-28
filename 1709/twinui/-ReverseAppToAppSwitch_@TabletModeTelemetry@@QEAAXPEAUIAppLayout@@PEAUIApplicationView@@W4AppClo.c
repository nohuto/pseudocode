/*
 * XREFs of ?ReverseAppToAppSwitch_@TabletModeTelemetry@@QEAAXPEAUIAppLayout@@PEAUIApplicationView@@W4AppCloseMethod@@@Z @ 0x18041F858
 * Callers:
 *     ??$ReverseAppToAppSwitch@PEAUIAppLayout@@AEAPEAUIApplicationView@@W4AppCloseMethod@@@TabletModeTelemetry@@SAX$$QEAPEAUIAppLayout@@AEAPEAUIApplicationView@@$$QEAW4AppCloseMethod@@@Z @ 0x18041A850 (--$ReverseAppToAppSwitch@PEAUIAppLayout@@AEAPEAUIApplicationView@@W4AppCloseMethod@@@TabletModeT.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x18000E314 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     _TlgCreateWsz @ 0x18004FCD8 (_TlgCreateWsz.c)
 *     _TlgKeywordOn @ 0x18004FD10 (_TlgKeywordOn.c)
 *     _TlgWrite @ 0x18004FD34 (_TlgWrite.c)
 *     ?get@?$static_lazy@VWindowManagementLogging@@@details@wil@@QEAAPEAVWindowManagementLogging@@P6AXXZ@Z @ 0x1800519D4 (-get@-$static_lazy@VWindowManagementLogging@@@details@wil@@QEAAPEAVWindowManagementLogging@@P6AX.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x18006145C (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     __security_check_cookie @ 0x1800EE280 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 *     ?CensorAppID@VirtualDesktopTelemetry@VirtualDesktop@@CAPEBGPEBG@Z @ 0x18041BB6C (-CensorAppID@VirtualDesktopTelemetry@VirtualDesktop@@CAPEBGPEBG@Z.c)
 */

void __fastcall TabletModeTelemetry::ReverseAppToAppSwitch_(
        TabletModeTelemetry *this,
        IAppLayout *appLayout,
        IApplicationView *evictView,
        AppCloseMethod appCloseMethod)
{
  unsigned int v7; // eax
  bool v8; // r14
  wil::details::static_lazy<WindowManagementLogging> *v9; // rcx
  WindowManagementLogging *v10; // rax
  const _TlgProvider_t *m_providerHandle; // rbx
  wchar_t *pszStringData; // rcx
  const wchar_t *v13; // rax
  bool v14; // [rsp+30h] [rbp-59h] BYREF
  AppCloseMethod v15; // [rsp+34h] [rbp-55h] BYREF
  unsigned int layoutAppCount; // [rsp+38h] [rbp-51h] BYREF
  Microsoft::WRL::ComPtr<IAppLayoutItem> appLayoutItem; // [rsp+40h] [rbp-49h] BYREF
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short> > evictAppID; // [rsp+48h] [rbp-41h] BYREF
  _EVENT_DATA_DESCRIPTOR _TlgData[6]; // [rsp+60h] [rbp-29h] BYREF

  v7 = appLayout->GetItemCountOfType(appLayout, ALIT_APP);
  appLayoutItem.ptr_ = 0LL;
  layoutAppCount = v7;
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&appLayoutItem);
  v8 = appLayout->FindViewItem(appLayout, evictView, (IAppLayoutItem **)&appLayoutItem, 0LL) >= 0;
  memset(&evictAppID, 0, sizeof(evictAppID));
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&evictAppID);
  evictAppID._cchStringData = -1LL;
  evictAppID._cchStringDataCapacity = -1LL;
  evictView->GetAppUserModelId(evictView, (wchar_t **)&evictAppID);
  v10 = wil::details::static_lazy<WindowManagementLogging>::get(
          v9,
          (void (__fastcall *)())lambda_f79d5b8d2c405e687024ad1f66b4c06d_::_lambda_invoker_cdecl_);
  m_providerHandle = v10->m_providerHandle;
  if ( m_providerHandle->LevelPlus1 > 5 && TlgKeywordOn(v10->m_providerHandle, 0x200000000000uLL) )
  {
    pszStringData = (wchar_t *)pszStatus;
    if ( evictAppID._pszStringData )
      pszStringData = evictAppID._pszStringData;
    v13 = VirtualDesktop::VirtualDesktopTelemetry::CensorAppID(pszStringData);
    TlgCreateWsz(&_TlgData[2], v13);
    _TlgData[3].Reserved = 0;
    _TlgData[4].Reserved = 0;
    _TlgData[5].Reserved = 0;
    _TlgData[3].Ptr = (unsigned __int64)&v14;
    _TlgData[4].Ptr = (unsigned __int64)&v15;
    _TlgData[5].Ptr = (unsigned __int64)&layoutAppCount;
    v14 = v8;
    _TlgData[3].Size = 1;
    v15 = appCloseMethod;
    _TlgData[4].Size = 4;
    _TlgData[5].Size = 4;
    TlgWrite(
      m_providerHandle,
      (char *)&`TabletModeTelemetry::ReverseAppToAppSwitch_'::`4'::_TlgEvent._TlgChannel,
      0LL,
      0LL,
      6u,
      _TlgData);
  }
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&evictAppID);
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&appLayoutItem);
}
