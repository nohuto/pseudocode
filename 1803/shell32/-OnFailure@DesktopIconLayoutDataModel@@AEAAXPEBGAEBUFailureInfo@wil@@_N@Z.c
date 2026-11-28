/*
 * XREFs of ?OnFailure@DesktopIconLayoutDataModel@@AEAAXPEBGAEBUFailureInfo@wil@@_N@Z @ 0x1804DED8C
 * Callers:
 *     wil::details::ThreadFailureCallbackFn__lambda_8293bd732ece153be13c3e15b22b03c7___::NotifyFailure @ 0x1804DED10 (wil--details--ThreadFailureCallbackFn__lambda_8293bd732ece153be13c3e15b22b03c7___--NotifyFailure.c)
 *     wil::details::ThreadFailureCallbackFn__lambda_904bea03ddf27b211e18904de572236e___::NotifyFailure @ 0x1804DED30 (wil--details--ThreadFailureCallbackFn__lambda_904bea03ddf27b211e18904de572236e___--NotifyFailure.c)
 *     wil::details::ThreadFailureCallbackFn__lambda_c41ddfcd5d7cb328bc48642ce2112ab4___::NotifyFailure @ 0x1804DED70 (wil--details--ThreadFailureCallbackFn__lambda_c41ddfcd5d7cb328bc48642ce2112ab4___--NotifyFailure.c)
 * Callees:
 *     ??$make_unique_string_nothrow@V?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAG$0A@$$T@details@wil@@@details@wil@@@wil@@@wil@@YA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAG$0A@$$T@details@wil@@@details@wil@@@0@PEBG_K@Z @ 0x18002AF5C (--$make_unique_string_nothrow@V-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAGP6AXPEAX@.c)
 *     __security_check_cookie @ 0x1800DF240 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1800ECC70 (_guard_dispatch_icall_nop.c)
 *     ??$DumpDataModelOnError@AEBUFailureInfo@wil@@$$T@DesktopIconLayoutTelemetry@@SAXAEBUFailureInfo@wil@@$$QEA$$T@Z @ 0x1804DE3B4 (--$DumpDataModelOnError@AEBUFailureInfo@wil@@$$T@DesktopIconLayoutTelemetry@@SAXAEBUFailureInfo@.c)
 */

void __fastcall DesktopIconLayoutDataModel::OnFailure(
        DesktopIconLayoutDataModel *this,
        const unsigned __int16 *a2,
        const struct wil::FailureInfo *a3,
        char a4)
{
  void *v6; // rbx
  LPVOID pv; // [rsp+20h] [rbp-18h] BYREF

  if ( !*((_BYTE *)this + 113) )
  {
    *((_BYTE *)this + 113) = 1;
    if ( a4 )
    {
      wil::make_unique_string_nothrow<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,0,std::nullptr_t>>>>(
        &pv,
        0LL,
        0xFA00uLL);
      v6 = pv;
      if ( (**((int (__fastcall ***)(char *, _QWORD, LPVOID))this + 2))((char *)this + 16, 0LL, pv) >= 0 )
      {
        pv = v6;
        DesktopIconLayoutTelemetry::DumpDataModelOnError<wil::FailureInfo const &,std::nullptr_t>(
          a3,
          (const unsigned __int16 **)&pv);
        if ( v6 )
          CoTaskMemFree(v6);
        return;
      }
      if ( v6 )
        CoTaskMemFree(v6);
    }
    pv = 0LL;
    DesktopIconLayoutTelemetry::DumpDataModelOnError<wil::FailureInfo const &,std::nullptr_t>(
      a3,
      (const unsigned __int16 **)&pv);
    *((_BYTE *)this + 113) = 0;
  }
}
