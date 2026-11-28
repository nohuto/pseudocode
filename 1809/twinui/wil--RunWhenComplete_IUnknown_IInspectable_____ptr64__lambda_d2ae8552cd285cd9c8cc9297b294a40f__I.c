/*
 * XREFs of wil::RunWhenComplete_IUnknown_IInspectable_____ptr64__lambda_d2ae8552cd285cd9c8cc9297b294a40f__IInspectable_____ptr64_ @ 0x1801D8E08
 * Callers:
 *     ?_RequestDataForOperation@DragViewEventSource@@AEAAJPEAUIDragDropArgsPriv@@AEBU_GUID@@AEAUtagPOINT@@@Z @ 0x1801DB758 (-_RequestDataForOperation@DragViewEventSource@@AEAAJPEAUIDragDropArgsPriv@@AEBU_GUID@@AEAUtagPOI.c)
 * Callees:
 *     ?_Tidy@?$_Func_class@JJW4AppRequestHandledResult@ViewManagerInterop@Shell@Internal@Windows@@U_Nil@wistd@@U67@U67@U67@U67@@wistd@@IEAAXXZ @ 0x18004C190 (-_Tidy@-$_Func_class@JJW4AppRequestHandledResult@ViewManagerInterop@Shell@Internal@Windows@@U_Ni.c)
 *     __security_check_cookie @ 0x18009C4C0 (__security_check_cookie.c)
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180129964 (-Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??$RunWhenComplete@UIUnknown@@PEAU?$IAsyncOperation@PEAUIInspectable@@@Foundation@Windows@@V?$function@$$A6AJJPEAUIInspectable@@@Z@wistd@@@details@wil@@YAJPEAU?$IAsyncOperation@PEAUIInspectable@@@Foundation@Windows@@$$QEAV?$function@$$A6AJJPEAUIInspectable@@@Z@wistd@@@Z @ 0x1801D8C28 (--$RunWhenComplete@UIUnknown@@PEAU-$IAsyncOperation@PEAUIInspectable@@@Foundation@Windows@@V-$fu.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall wil::RunWhenComplete_IUnknown_IInspectable_____ptr64__lambda_d2ae8552cd285cd9c8cc9297b294a40f__IInspectable_____ptr64_(
        __int64 a1,
        __int64 *a2)
{
  int v2; // eax
  __int64 v3; // rdx
  __int64 v4; // rdx
  __int64 (__fastcall **v6)(); // [rsp+30h] [rbp-88h] BYREF
  __int64 v7; // [rsp+38h] [rbp-80h] BYREF
  __int128 v8; // [rsp+40h] [rbp-78h]
  int v9; // [rsp+50h] [rbp-68h]
  __int64 (__fastcall ***v10)(); // [rsp+98h] [rbp-20h]
  wil::details::in1diag3 *retaddr; // [rsp+B8h] [rbp+0h]

  v6 = off_18045DF48;
  v7 = 0LL;
  if ( &v7 != a2 )
  {
    v7 = *a2;
    *a2 = 0LL;
  }
  v8 = *(_OWORD *)(a2 + 1);
  v9 = *((_DWORD *)a2 + 6);
  v10 = &v6;
  v2 = wil::details::RunWhenComplete<IUnknown,Windows::Foundation::IAsyncOperation<IInspectable *> *,wistd::function<long (long,IInspectable *)>>(
         a1,
         (__int64)&v6);
  if ( v2 < 0 )
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      1515LL,
      (__int64)"internal\\sdk\\inc\\wil\\winrt.h",
      (const char *)(unsigned int)v2);
  wistd::_Func_class<long,long,enum Windows::Internal::Shell::ViewManagerInterop::AppRequestHandledResult,wistd::_Nil,wistd::_Nil,wistd::_Nil,wistd::_Nil,wistd::_Nil>::_Tidy(
    (__int64)&v6,
    v3);
  return wistd::_Func_class<long,long,enum Windows::Internal::Shell::ViewManagerInterop::AppRequestHandledResult,wistd::_Nil,wistd::_Nil,wistd::_Nil,wistd::_Nil,wistd::_Nil>::_Tidy(
           (__int64)&v6,
           v4);
}
