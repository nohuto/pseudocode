/*
 * XREFs of ??$CallAndHandleErrorsWithReturnType@XV?$function@$$A6AXJPEAUITabThumbnail@Tabs@ComposableShell@Internal@Windows@@@Z@wistd@@AEAJPEAUITabThumbnail@Tabs@ComposableShell@Internal@Windows@@$0A@@details@wil@@YAJAEBV?$function@$$A6AXJPEAUITabThumbnail@Tabs@ComposableShell@Internal@Windows@@@Z@wistd@@AEAJ$$QEAPEAUITabThumbnail@Tabs@ComposableShell@Internal@Windows@@@Z @ 0x1801E8AB0
 * Callers:
 *     _lambda_0b3a96f96cce461a33f6cdb4c812c21a_::operator() @ 0x1801E9DC8 (_lambda_0b3a96f96cce461a33f6cdb4c812c21a_--operator().c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1800CC530 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall wil::details::CallAndHandleErrorsWithReturnType<void,wistd::function<void (long,Windows::Internal::ComposableShell::Tabs::ITabThumbnail *)>,long &,Windows::Internal::ComposableShell::Tabs::ITabThumbnail *,0>(
        __int64 a1,
        int *a2,
        _QWORD *a3)
{
  __int64 v3; // rcx
  const char *v4; // r9
  _QWORD v6[3]; // [rsp+20h] [rbp-18h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]
  int v8; // [rsp+58h] [rbp+20h] BYREF

  v6[1] = -2LL;
  try
  {
    v6[0] = *a3;
    v8 = *a2;
    v3 = *(_QWORD *)(a1 + 112);
    if ( !v3 )
      __fastfail(7u);
    (*(void (__fastcall **)(__int64, int *, _QWORD *))(*(_QWORD *)v3 + 32LL))(v3, &v8, v6);
  }
  catch ( ... )
  {
    return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                           retaddr,
                           (void *)0x4E7,
                           (__int64)"internal\\sdk\\inc\\wil\\opensource\\wil\\winrt.h",
                           v4);
  }
  return 0LL;
}
