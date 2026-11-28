/*
 * XREFs of wistd::_Func_impl_wistd::_Callable_obj__lambda_2491d1b35770b3c6a28e1dccdfc954be__0__wistd::details::function_allocator_wistd::_Func_class_void_int_const_&___ptr64_wistd::_Nil_wistd::_Nil_wistd::_Nil_wistd::_Nil_wistd::_Nil_wistd::_Nil____void_int_const_&___ptr64_wistd::_Nil_wistd::_Nil_wistd::_Nil_wistd::_Nil_wistd::_Nil_wistd::_Nil_::_Do_call @ 0x1800188D0
 * Callers:
 *     ??$InternalCallback@H@?$wnf_subscription_state@H@details@wil@@QEAAXPEBHK@Z @ 0x1800187E4 (--$InternalCallback@H@-$wnf_subscription_state@H@details@wil@@QEAAXPEBHK@Z.c)
 * Callees:
 *     CreateAsyncCallbackWithLambda__lambda_68b1081626c6c2dd64f526c9c1f03496___ @ 0x18001895C (CreateAsyncCallbackWithLambda__lambda_68b1081626c6c2dd64f526c9c1f03496___.c)
 *     ??$As@UIAsyncCallbackDispatcher@@@AgileRef@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@UIAsyncCallbackDispatcher@@@WRL@Microsoft@@@Details@12@@Z @ 0x180018A50 (--$As@UIAsyncCallbackDispatcher@@@AgileRef@WRL@Microsoft@@QEBAJV-$ComPtrRef@V-$ComPtr@UIAsyncCal.c)
 *     ?InternalRelease@?$ComPtr@UIAsyncCallback@@@WRL@Microsoft@@IEAAKXZ @ 0x18001A65C (-InternalRelease@-$ComPtr@UIAsyncCallback@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18001BC58 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180020E44 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x180065F90 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall wistd::_Func_impl_wistd::_Callable_obj__lambda_2491d1b35770b3c6a28e1dccdfc954be__0__wistd::details::function_allocator_wistd::_Func_class_void_int_const_____ptr64_wistd::_Nil_wistd::_Nil_wistd::_Nil_wistd::_Nil_wistd::_Nil_wistd::_Nil____void_int_const_____ptr64_wistd::_Nil_wistd::_Nil_wistd::_Nil_wistd::_Nil_wistd::_Nil_wistd::_Nil_::_Do_call(
        __int64 a1,
        _DWORD *a2)
{
  bool v2; // zf
  int v3; // eax
  int v4; // eax
  __int64 v6; // r9
  __int64 v7; // rdx
  __int64 v8; // [rsp+20h] [rbp-10h] BYREF
  bool v9; // [rsp+28h] [rbp-8h]
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+8h]
  __int64 v11; // [rsp+40h] [rbp+10h] BYREF
  void *v12; // [rsp+48h] [rbp+18h] BYREF

  v2 = *a2 == 0;
  v8 = *(_QWORD *)(a1 + 8);
  v9 = !v2;
  v12 = 0LL;
  v3 = Microsoft::WRL::AgileRef::As<IAsyncCallbackDispatcher>(
         (Microsoft::WRL::AgileRef *)(*(_QWORD *)(v8 + 64) + 48LL),
         &v12);
  if ( v3 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x48,
      (unsigned int)"internal\\onecoreuapShell\\inc\\CreationThreadDispatcher.h",
      (const char *)(unsigned int)v3,
      v8);
    return Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v12);
  }
  CreateAsyncCallbackWithLambda__lambda_68b1081626c6c2dd64f526c9c1f03496_(&v11, &v8);
  if ( !v11 )
  {
    v6 = 2147942414LL;
    v7 = 79LL;
LABEL_9:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v7,
      (unsigned int)"internal\\onecoreuapShell\\inc\\CreationThreadDispatcher.h",
      (const char *)v6,
      v8);
    goto LABEL_4;
  }
  v4 = (*(__int64 (__fastcall **)(void *))(*(_QWORD *)v12 + 24LL))(v12);
  if ( v4 < 0 )
  {
    v6 = (unsigned int)v4;
    v7 = 80LL;
    goto LABEL_9;
  }
LABEL_4:
  Microsoft::WRL::ComPtr<IAsyncCallback>::InternalRelease(&v11);
  return Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v12);
}
