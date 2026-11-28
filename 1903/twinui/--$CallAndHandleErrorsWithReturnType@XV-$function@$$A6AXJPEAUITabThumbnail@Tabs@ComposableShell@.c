/*
 * XREFs of ??$CallAndHandleErrorsWithReturnType@XV?$function@$$A6AXJPEAUITabThumbnail@Tabs@ComposableShell@Internal@Windows@@@Z@wistd@@AEAJPEAUITabThumbnail@Tabs@ComposableShell@Internal@Windows@@$0A@@details@wil@@YAJAEBV?$function@$$A6AXJPEAUITabThumbnail@Tabs@ComposableShell@Internal@Windows@@@Z@wistd@@AEAJ$$QEAPEAUITabThumbnail@Tabs@ComposableShell@Internal@Windows@@@Z @ 0x1801E9F60
 * Callers:
 *     _lambda_0b3a96f96cce461a33f6cdb4c812c21a_::operator() @ 0x1801EB288 (_lambda_0b3a96f96cce461a33f6cdb4c812c21a_--operator().c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall wil::details::CallAndHandleErrorsWithReturnType<void,wistd::function<void (long,Windows::Internal::ComposableShell::Tabs::ITabThumbnail *)>,long &,Windows::Internal::ComposableShell::Tabs::ITabThumbnail *,0>(
        const wistd::function<void __cdecl(long,Windows::Internal::ComposableShell::Tabs::ITabThumbnail *)> *func,
        HRESULT *<args_0>,
        Windows::Internal::ComposableShell::Tabs::ITabThumbnail **<args_1>)
{
  wistd::__function::__base<void __cdecl(long,Windows::Internal::ComposableShell::Tabs::ITabThumbnail *)> *f; // rcx
  const char *v4; // r9
  _QWORD v6[3]; // [rsp+20h] [rbp-18h] BYREF
  void *retaddr; // [rsp+38h] [rbp+0h]
  int v8; // [rsp+58h] [rbp+20h] BYREF

  v6[1] = -2LL;
  try
  {
    v6[0] = *<args_1>;
    v8 = *<args_0>;
    f = func->__f_;
    if ( !f )
      __fastfail(7u);
    f->operator()(f, &v8, (Windows::Internal::ComposableShell::Tabs::ITabThumbnail **)v6);
  }
  catch ( ... )
  {
    return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                           retaddr,
                           0x4E7u,
                           "internal\\sdk\\inc\\wil\\opensource\\wil\\winrt.h",
                           v4);
  }
  return 0LL;
}
