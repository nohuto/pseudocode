/*
 * XREFs of wil::run_when_complete_nothrow_IUnknown_Windows::Internal::ComposableShell::Tabs::TabThumbnail____lambda_ac3b5fcda5e5b67d1d176401f9ad5d2c__Windows::Internal::ComposableShell::Tabs::ITabThumbnail___ @ 0x1801EAAB0
 * Callers:
 *     ?RuntimeClassInitialize@CDCompShellTabThumbnail@@QEAAJUDCompShellTabThumbnailInfo@@PEBUtagSIZE@@PEAUtagRECT@@PEAUIDCompThumbnailParent@@PEAUISwitchThumbnailDeviceManager@@PEAUISwitchThumbnailFactory@@@Z @ 0x1801ED7F0 (-RuntimeClassInitialize@CDCompShellTabThumbnail@@QEAAJUDCompShellTabThumbnailInfo@@PEBUtagSIZE@@.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007CD4 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     __security_check_cookie @ 0x1800AE180 (__security_check_cookie.c)
 *     ??1?$function@$$A6AJPEAG_KPEA_K@Z@wistd@@QEAA@XZ @ 0x18012EFAC (--1-$function@$$A6AJPEAG_KPEA_K@Z@wistd@@QEAA@XZ.c)
 *     ??$RunWhenComplete@UIUnknown@@PEAU?$IAsyncOperation@PEAVTabThumbnail@Tabs@ComposableShell@Internal@Windows@@@Foundation@Windows@@V?$function@$$A6AXJPEAUITabThumbnail@Tabs@ComposableShell@Internal@Windows@@@Z@wistd@@@details@wil@@YAJPEAU?$IAsyncOperation@PEAVTabThumbnail@Tabs@ComposableShell@Internal@Windows@@@Foundation@Windows@@$$QEAV?$function@$$A6AXJPEAUITabThumbnail@Tabs@ComposableShell@Internal@Windows@@@Z@wistd@@@Z @ 0x1801EA5E4 (--$RunWhenComplete@UIUnknown@@PEAU-$IAsyncOperation@PEAVTabThumbnail@Tabs@ComposableShell@Intern.c)
 *     _lambda_ac3b5fcda5e5b67d1d176401f9ad5d2c_::_lambda_ac3b5fcda5e5b67d1d176401f9ad5d2c_ @ 0x1801EAB50 (_lambda_ac3b5fcda5e5b67d1d176401f9ad5d2c_--_lambda_ac3b5fcda5e5b67d1d176401f9ad5d2c_.c)
 */

__int64 __fastcall wil::run_when_complete_nothrow_IUnknown_Windows::Internal::ComposableShell::Tabs::TabThumbnail____lambda_ac3b5fcda5e5b67d1d176401f9ad5d2c__Windows::Internal::ComposableShell::Tabs::ITabThumbnail___(
        Windows::Foundation::IAsyncOperation<Windows::Internal::ComposableShell::Tabs::TabThumbnail *> *operation,
        CDCompShellTabThumbnail::RuntimeClassInitialize::__l2::<lambda_ac3b5fcda5e5b67d1d176401f9ad5d2c> *func)
{
  Microsoft::WRL::ComPtr<IImmersiveWindowManager> *v3; // r9
  CDCompShellTabThumbnail::RuntimeClassInitialize::__l2::<lambda_ac3b5fcda5e5b67d1d176401f9ad5d2c> __that; // [rsp+20h] [rbp-A8h] BYREF
  wistd::function<void __cdecl(long,Windows::Internal::ComposableShell::Tabs::ITabThumbnail *)> v6; // [rsp+30h] [rbp-98h] BYREF

  lambda_ac3b5fcda5e5b67d1d176401f9ad5d2c_::_lambda_ac3b5fcda5e5b67d1d176401f9ad5d2c_(&__that);
  v6.__f_ = 0LL;
  v6.__buf_.__align = (unsigned __int64)wistd::__function::__func__lambda_ac3b5fcda5e5b67d1d176401f9ad5d2c__void___cdecl_long_Windows::Internal::ComposableShell::Tabs::ITabThumbnail____::_vftable_;
  lambda_ac3b5fcda5e5b67d1d176401f9ad5d2c_::_lambda_ac3b5fcda5e5b67d1d176401f9ad5d2c_((CDCompShellTabThumbnail::RuntimeClassInitialize::__l2::<lambda_ac3b5fcda5e5b67d1d176401f9ad5d2c> *)&v6.__buf_.__data[8]);
  v6.__f_ = (wistd::__function::__base<void __cdecl(long,Windows::Internal::ComposableShell::Tabs::ITabThumbnail *)> *)&v6.__buf_;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(v3 + 1);
  LODWORD(operation) = wil::details::RunWhenComplete<IUnknown,Windows::Foundation::IAsyncOperation<Windows::Internal::ComposableShell::Tabs::TabThumbnail *> *,wistd::function<void (long,Windows::Internal::ComposableShell::Tabs::ITabThumbnail *)>>(
                         operation,
                         &v6);
  wistd::function<long (unsigned short *,unsigned __int64,unsigned __int64 *)>::~function<long (unsigned short *,unsigned __int64,unsigned __int64 *)>((wistd::function<long __cdecl(Windows::Foundation::ITypedEventHandler<Windows::Internal::Shell::ModalExperience::IModalWindowExperienceManager *,Windows::Internal::Shell::ModalExperience::IModalExperienceEventArgs *> *)> *)&v6);
  return (unsigned int)operation;
}
