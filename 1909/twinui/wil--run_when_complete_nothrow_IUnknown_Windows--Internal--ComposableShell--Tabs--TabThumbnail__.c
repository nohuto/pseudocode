/*
 * XREFs of wil::run_when_complete_nothrow_IUnknown_Windows::Internal::ComposableShell::Tabs::TabThumbnail____lambda_ac3b5fcda5e5b67d1d176401f9ad5d2c__Windows::Internal::ComposableShell::Tabs::ITabThumbnail___ @ 0x1801E95F0
 * Callers:
 *     ?RuntimeClassInitialize@CDCompShellTabThumbnail@@QEAAJUDCompShellTabThumbnailInfo@@PEBUtagSIZE@@PEAUtagRECT@@PEAUIDCompThumbnailParent@@PEAUISwitchThumbnailDeviceManager@@PEAUISwitchThumbnailFactory@@@Z @ 0x1801EC344 (-RuntimeClassInitialize@CDCompShellTabThumbnail@@QEAAJUDCompShellTabThumbnailInfo@@PEBUtagSIZE@@.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007A34 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     __security_check_cookie @ 0x1800B0020 (__security_check_cookie.c)
 *     ??1?$function@$$A6AJPEAG_KPEA_K@Z@wistd@@QEAA@XZ @ 0x18012FD4C (--1-$function@$$A6AJPEAG_KPEA_K@Z@wistd@@QEAA@XZ.c)
 *     ??$RunWhenComplete@UIUnknown@@PEAU?$IAsyncOperation@PEAVTabThumbnail@Tabs@ComposableShell@Internal@Windows@@@Foundation@Windows@@V?$function@$$A6AXJPEAUITabThumbnail@Tabs@ComposableShell@Internal@Windows@@@Z@wistd@@@details@wil@@YAJPEAU?$IAsyncOperation@PEAVTabThumbnail@Tabs@ComposableShell@Internal@Windows@@@Foundation@Windows@@$$QEAV?$function@$$A6AXJPEAUITabThumbnail@Tabs@ComposableShell@Internal@Windows@@@Z@wistd@@@Z @ 0x1801E9124 (--$RunWhenComplete@UIUnknown@@PEAU-$IAsyncOperation@PEAVTabThumbnail@Tabs@ComposableShell@Intern.c)
 *     _lambda_ac3b5fcda5e5b67d1d176401f9ad5d2c_::_lambda_ac3b5fcda5e5b67d1d176401f9ad5d2c_ @ 0x1801E9690 (_lambda_ac3b5fcda5e5b67d1d176401f9ad5d2c_--_lambda_ac3b5fcda5e5b67d1d176401f9ad5d2c_.c)
 */

__int64 __fastcall wil::run_when_complete_nothrow_IUnknown_Windows::Internal::ComposableShell::Tabs::TabThumbnail____lambda_ac3b5fcda5e5b67d1d176401f9ad5d2c__Windows::Internal::ComposableShell::Tabs::ITabThumbnail___(
        __int64 a1)
{
  __int64 v2; // r9
  _BYTE v4[16]; // [rsp+20h] [rbp-A8h] BYREF
  _BYTE v5[8]; // [rsp+30h] [rbp-98h] BYREF
  __int64 (__fastcall **v6)(); // [rsp+38h] [rbp-90h] BYREF
  _BYTE v7[96]; // [rsp+40h] [rbp-88h] BYREF
  __int64 (__fastcall ***v8)(); // [rsp+A0h] [rbp-28h]

  lambda_ac3b5fcda5e5b67d1d176401f9ad5d2c_::_lambda_ac3b5fcda5e5b67d1d176401f9ad5d2c_(v4);
  v8 = 0LL;
  v6 = off_180479FA8;
  lambda_ac3b5fcda5e5b67d1d176401f9ad5d2c_::_lambda_ac3b5fcda5e5b67d1d176401f9ad5d2c_(v7);
  v8 = &v6;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)(v2 + 8));
  LODWORD(a1) = wil::details::RunWhenComplete<IUnknown,Windows::Foundation::IAsyncOperation<Windows::Internal::ComposableShell::Tabs::TabThumbnail *> *,wistd::function<void (long,Windows::Internal::ComposableShell::Tabs::ITabThumbnail *)>>(
                  a1,
                  (__int64)v5);
  wistd::function<long (unsigned short *,unsigned __int64,unsigned __int64 *)>::~function<long (unsigned short *,unsigned __int64,unsigned __int64 *)>((__int64)v5);
  return (unsigned int)a1;
}
