/*
 * XREFs of ?OnFailure@DesktopIconLayoutDataModel@@AEAAXPEBGAEBUFailureInfo@wil@@_N@Z @ 0x180584A44
 * Callers:
 *     wil::details::ThreadFailureCallbackFn__lambda_8293bd732ece153be13c3e15b22b03c7___::NotifyFailure @ 0x1805849B0 (wil--details--ThreadFailureCallbackFn__lambda_8293bd732ece153be13c3e15b22b03c7___--NotifyFailure.c)
 *     wil::details::ThreadFailureCallbackFn__lambda_904bea03ddf27b211e18904de572236e___::NotifyFailure @ 0x1805849E0 (wil--details--ThreadFailureCallbackFn__lambda_904bea03ddf27b211e18904de572236e___--NotifyFailure.c)
 *     wil::details::ThreadFailureCallbackFn__lambda_c41ddfcd5d7cb328bc48642ce2112ab4___::NotifyFailure @ 0x180584A20 (wil--details--ThreadFailureCallbackFn__lambda_c41ddfcd5d7cb328bc48642ce2112ab4___--NotifyFailure.c)
 * Callees:
 *     ?IsEnabled@DesktopIconLayoutTelemetry@@SA_NE_K@Z @ 0x1800418F4 (-IsEnabled@DesktopIconLayoutTelemetry@@SA_NE_K@Z.c)
 *     ?get@?$static_lazy@VDesktopIconLayoutTelemetry@@@details@wil@@QEAAPEAVDesktopIconLayoutTelemetry@@P6AXXZ@Z @ 0x180041918 (-get@-$static_lazy@VDesktopIconLayoutTelemetry@@@details@wil@@QEAAPEAVDesktopIconLayoutTelemetry.c)
 *     ??$make_unique_string_nothrow@V?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@wil@@@wil@@YA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@0@PEBG_K@Z @ 0x180064BB0 (--$make_unique_string_nothrow@V-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAGP6AXPEAX@.c)
 *     __security_check_cookie @ 0x1801117C0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012BF50 (_guard_dispatch_icall_nop.c)
 *     ?DumpDataModelOnError_@DesktopIconLayoutTelemetry@@QEAAXAEBUFailureInfo@wil@@PEBG@Z @ 0x180584660 (-DumpDataModelOnError_@DesktopIconLayoutTelemetry@@QEAAXAEBUFailureInfo@wil@@PEBG@Z.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall DesktopIconLayoutDataModel::OnFailure(
        DesktopIconLayoutDataModel *this,
        const unsigned __int16 *a2,
        const struct wil::FailureInfo *a3,
        const char *a4)
{
  unsigned __int16 *v6; // rbx
  __int64 v7; // rcx
  DesktopIconLayoutTelemetry *v8; // rcx
  __int64 v9; // rcx
  DesktopIconLayoutTelemetry *v10; // rcx
  LPVOID pv; // [rsp+20h] [rbp-18h] BYREF

  if ( *((_BYTE *)this + 121) )
    return;
  *((_BYTE *)this + 121) = 1;
  if ( (_BYTE)a4 )
  {
    wil::make_unique_string_nothrow<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>>(
      &pv,
      0LL,
      0xFA00uLL,
      a4);
    v6 = (unsigned __int16 *)pv;
    if ( (**((int (__fastcall ***)(char *, _QWORD, LPVOID))this + 2))((char *)this + 16, 0LL, pv) >= 0 )
    {
      if ( DesktopIconLayoutTelemetry::IsEnabled((__int64)this) )
      {
        wil::details::static_lazy<DesktopIconLayoutTelemetry>::get(
          v7,
          _lambda_94155d05b4417a0d99e43922e5476814_::_lambda_invoker_cdecl_);
        DesktopIconLayoutTelemetry::DumpDataModelOnError_(v8, a3, v6);
      }
      if ( v6 )
        CoTaskMemFree(v6);
      return;
    }
    if ( v6 )
      CoTaskMemFree(v6);
  }
  if ( DesktopIconLayoutTelemetry::IsEnabled((__int64)this) )
  {
    wil::details::static_lazy<DesktopIconLayoutTelemetry>::get(
      v9,
      _lambda_94155d05b4417a0d99e43922e5476814_::_lambda_invoker_cdecl_);
    DesktopIconLayoutTelemetry::DumpDataModelOnError_(v10, a3, 0LL);
  }
  *((_BYTE *)this + 121) = 0;
}
