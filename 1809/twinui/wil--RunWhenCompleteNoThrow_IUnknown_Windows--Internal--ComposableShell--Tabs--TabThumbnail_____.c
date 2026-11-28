/*
 * XREFs of wil::RunWhenCompleteNoThrow_IUnknown_Windows::Internal::ComposableShell::Tabs::TabThumbnail_____ptr64__lambda_ac3b5fcda5e5b67d1d176401f9ad5d2c__Windows::Internal::ComposableShell::Tabs::ITabThumbnail_____ptr64_ @ 0x1801CC2CC
 * Callers:
 *     ?RuntimeClassInitialize@CDCompShellTabThumbnail@@QEAAJUDCompShellTabThumbnailInfo@@PEBUtagSIZE@@PEAUtagRECT@@PEAUIDCompThumbnailParent@@PEAUISwitchThumbnailDeviceManager@@PEAUISwitchThumbnailFactory@@@Z @ 0x1801D29FC (-RuntimeClassInitialize@CDCompShellTabThumbnail@@QEAAJUDCompShellTabThumbnailInfo@@PEBUtagSIZE@@.c)
 * Callees:
 *     ?_Tidy@?$_Func_class@JJW4AppRequestHandledResult@ViewManagerInterop@Shell@Internal@Windows@@U_Nil@wistd@@U67@U67@U67@U67@@wistd@@IEAAXXZ @ 0x18004C190 (-_Tidy@-$_Func_class@JJW4AppRequestHandledResult@ViewManagerInterop@Shell@Internal@Windows@@U_Ni.c)
 *     __security_check_cookie @ 0x18009C4C0 (__security_check_cookie.c)
 *     ??$RunWhenComplete@UIUnknown@@PEAU?$IAsyncOperation@PEAVTabThumbnail@Tabs@ComposableShell@Internal@Windows@@@Foundation@Windows@@V?$function@$$A6AXJPEAUITabThumbnail@Tabs@ComposableShell@Internal@Windows@@@Z@wistd@@@details@wil@@YAJPEAU?$IAsyncOperation@PEAVTabThumbnail@Tabs@ComposableShell@Internal@Windows@@@Foundation@Windows@@$$QEAV?$function@$$A6AXJPEAUITabThumbnail@Tabs@ComposableShell@Internal@Windows@@@Z@wistd@@@Z @ 0x1801CC1C0 (--$RunWhenComplete@UIUnknown@@PEAU-$IAsyncOperation@PEAVTabThumbnail@Tabs@ComposableShell@Intern.c)
 */

__int64 __fastcall wil::RunWhenCompleteNoThrow_IUnknown_Windows::Internal::ComposableShell::Tabs::TabThumbnail_____ptr64__lambda_ac3b5fcda5e5b67d1d176401f9ad5d2c__Windows::Internal::ComposableShell::Tabs::ITabThumbnail_____ptr64_(
        __int64 a1,
        __int64 *a2)
{
  __int64 v2; // rax
  __int64 *v3; // rdx
  __int64 v4; // rax
  unsigned int v5; // ebx
  __int64 v6; // rdx
  __int64 v7; // rdx
  _QWORD v9[2]; // [rsp+20h] [rbp-88h] BYREF
  _QWORD v10[12]; // [rsp+30h] [rbp-78h] BYREF

  v9[0] = off_18045DEB0;
  v2 = *a2;
  v3 = a2 + 1;
  v10[0] = 0LL;
  v9[1] = v2;
  if ( v10 != v3 )
  {
    v4 = *v3;
    *v3 = 0LL;
    v10[0] = v4;
  }
  v10[11] = v9;
  v5 = wil::details::RunWhenComplete<IUnknown,Windows::Foundation::IAsyncOperation<Windows::Internal::ComposableShell::Tabs::TabThumbnail *> *,wistd::function<void (long,Windows::Internal::ComposableShell::Tabs::ITabThumbnail *)>>(
         a1,
         (__int64)v9);
  wistd::_Func_class<long,long,enum Windows::Internal::Shell::ViewManagerInterop::AppRequestHandledResult,wistd::_Nil,wistd::_Nil,wistd::_Nil,wistd::_Nil,wistd::_Nil>::_Tidy(
    (__int64)v9,
    v6);
  wistd::_Func_class<long,long,enum Windows::Internal::Shell::ViewManagerInterop::AppRequestHandledResult,wistd::_Nil,wistd::_Nil,wistd::_Nil,wistd::_Nil,wistd::_Nil>::_Tidy(
    (__int64)v9,
    v7);
  return v5;
}
