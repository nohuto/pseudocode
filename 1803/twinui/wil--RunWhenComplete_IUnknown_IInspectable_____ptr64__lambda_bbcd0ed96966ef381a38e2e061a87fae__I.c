/*
 * XREFs of wil::RunWhenComplete_IUnknown_IInspectable_____ptr64__lambda_bbcd0ed96966ef381a38e2e061a87fae__IInspectable_____ptr64_ @ 0x18017C0DC
 * Callers:
 *     ?_RequestDataForOperation@DragViewEventSource@@AEAAJPEAUIDragDropArgsPriv@@AEBU_GUID@@AEAUtagPOINT@@@Z @ 0x18017ED94 (-_RequestDataForOperation@DragViewEventSource@@AEAAJPEAUIDragDropArgsPriv@@AEBU_GUID@@AEAUtagPOI.c)
 * Callees:
 *     __security_check_cookie @ 0x180057920 (__security_check_cookie.c)
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800D3A00 (-Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??$RunWhenComplete@UIUnknown@@PEAU?$IAsyncOperation@PEAUIInspectable@@@Foundation@Windows@@V?$function@$$A6AJJPEAUIInspectable@@@Z@wistd@@@details@wil@@YAJPEAU?$IAsyncOperation@PEAUIInspectable@@@Foundation@Windows@@$$QEAV?$function@$$A6AJJPEAUIInspectable@@@Z@wistd@@@Z @ 0x18017BFC0 (--$RunWhenComplete@UIUnknown@@PEAU-$IAsyncOperation@PEAUIInspectable@@@Foundation@Windows@@V-$fu.c)
 *     ?_Tidy@?$_Func_class@JJW4AppRequestHandledResult@ViewManagerInterop@Shell@Internal@Windows@@U_Nil@wistd@@U67@U67@U67@U67@@wistd@@IEAAXXZ @ 0x180375C68 (-_Tidy@-$_Func_class@JJW4AppRequestHandledResult@ViewManagerInterop@Shell@Internal@Windows@@U_Ni.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall wil::RunWhenComplete_IUnknown_IInspectable_____ptr64__lambda_bbcd0ed96966ef381a38e2e061a87fae__IInspectable_____ptr64_(
        __int64 a1,
        __int64 *a2)
{
  int v2; // eax
  __int64 (__fastcall **v4)(); // [rsp+30h] [rbp-88h] BYREF
  __int64 v5; // [rsp+38h] [rbp-80h] BYREF
  __int128 v6; // [rsp+40h] [rbp-78h]
  __int64 v7; // [rsp+50h] [rbp-68h]
  __int64 (__fastcall ***v8)(); // [rsp+98h] [rbp-20h]
  wil::details::in1diag3 *retaddr; // [rsp+B8h] [rbp+0h]

  v4 = off_1803FF768;
  v5 = 0LL;
  if ( &v5 != a2 )
  {
    v5 = *a2;
    *a2 = 0LL;
  }
  v6 = *(_OWORD *)(a2 + 1);
  v7 = a2[3];
  v8 = &v4;
  v2 = wil::details::RunWhenComplete<IUnknown,Windows::Foundation::IAsyncOperation<IInspectable *> *,wistd::function<long (long,IInspectable *)>>(
         a1,
         (__int64)&v4);
  if ( v2 < 0 )
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      1512LL,
      (__int64)"internal\\sdk\\inc\\wil\\winrt.h",
      (const char *)(unsigned int)v2);
  wistd::_Func_class<long,long,enum Windows::Internal::Shell::ViewManagerInterop::AppRequestHandledResult,wistd::_Nil,wistd::_Nil,wistd::_Nil,wistd::_Nil,wistd::_Nil>::_Tidy(&v4);
  return wistd::_Func_class<long,long,enum Windows::Internal::Shell::ViewManagerInterop::AppRequestHandledResult,wistd::_Nil,wistd::_Nil,wistd::_Nil,wistd::_Nil,wistd::_Nil>::_Tidy(&v4);
}
