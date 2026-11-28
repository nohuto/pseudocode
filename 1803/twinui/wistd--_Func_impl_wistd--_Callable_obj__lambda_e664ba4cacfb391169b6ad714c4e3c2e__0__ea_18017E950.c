/*
 * XREFs of wistd::_Func_impl_wistd::_Callable_obj__lambda_e664ba4cacfb391169b6ad714c4e3c2e__0__wistd::details::function_allocator_wistd::_Func_class_long_long_IInspectable_____ptr64_wistd::_Nil_wistd::_Nil_wistd::_Nil_wistd::_Nil_wistd::_Nil____long_long_IInspectable_____ptr64_wistd::_Nil_wistd::_Nil_wistd::_Nil_wistd::_Nil_wistd::_Nil_::_Copy @ 0x18017E950
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalAddRef@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@VCWRLObjectWithSite@@UIServiceProvider@@UIObjectWithOpenWithFlags@@UIObjectWithAumIdOrPidForOpenWith@@@Details@WRL@Microsoft@@IEAAKXZ @ 0x1802E2810 (-InternalAddRef@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$_ea_1802E2810.c)
 */

_QWORD *__fastcall wistd::_Func_impl_wistd::_Callable_obj__lambda_e664ba4cacfb391169b6ad714c4e3c2e__0__wistd::details::function_allocator_wistd::_Func_class_long_long_IInspectable_____ptr64_wistd::_Nil_wistd::_Nil_wistd::_Nil_wistd::_Nil_wistd::_Nil____long_long_IInspectable_____ptr64_wistd::_Nil_wistd::_Nil_wistd::_Nil_wistd::_Nil_wistd::_Nil_::_Copy(
        __int64 a1,
        _QWORD *a2)
{
  _QWORD *v2; // r10
  __int64 v3; // r11
  __int64 v4; // rcx
  _QWORD *result; // rax

  v2 = a2;
  v3 = a1;
  if ( !a2 )
    __fastfail(7u);
  *a2 = off_1803FF798;
  v4 = *(_QWORD *)(a1 + 8);
  a2[1] = v4;
  if ( v4 )
    Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,CWRLObjectWithSite,IServiceProvider,IObjectWithOpenWithFlags,IObjectWithAumIdOrPidForOpenWith>::InternalAddRef();
  result = v2;
  *((_OWORD *)v2 + 1) = *(_OWORD *)(v3 + 16);
  return result;
}
