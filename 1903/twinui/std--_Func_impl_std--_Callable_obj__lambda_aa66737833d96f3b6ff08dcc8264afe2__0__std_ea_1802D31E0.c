/*
 * XREFs of std::_Func_impl_std::_Callable_obj__lambda_aa66737833d96f3b6ff08dcc8264afe2__0__std::allocator_std::_Func_class_long_Windows::Foundation::Collections::IPropertySet___std::_Nil_std::_Nil_std::_Nil_std::_Nil_std::_Nil_std::_Nil____long_Windows::Foundation::Collections::IPropertySet___std::_Nil_std::_Nil_std::_Nil_std::_Nil_std::_Nil_std::_Nil_::_Do_call @ 0x1802D31E0
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800564AC (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ActivateExperienceWithPropertySetCore__lambda_c7b169fba69fd79fe9f607e958de189f___ @ 0x180223D74 (ActivateExperienceWithPropertySetCore__lambda_c7b169fba69fd79fe9f607e958de189f___.c)
 */

__int64 __fastcall std::_Func_impl_std::_Callable_obj__lambda_aa66737833d96f3b6ff08dcc8264afe2__0__std::allocator_std::_Func_class_long_Windows::Foundation::Collections::IPropertySet___std::_Nil_std::_Nil_std::_Nil_std::_Nil_std::_Nil_std::_Nil____long_Windows::Foundation::Collections::IPropertySet___std::_Nil_std::_Nil_std::_Nil_std::_Nil_std::_Nil_std::_Nil_::_Do_call(
        Windows::Foundation::Collections::IPropertySet **_V0,
        IApplicationActivationManagerPriv **a2)
{
  IApplicationActivationManagerPriv *v2; // r10
  const wchar_t *v3; // rdx
  Windows::Foundation::Collections::IPropertySet *v4; // r8
  Windows::Foundation::Collections::IPropertySet_vtbl *v5; // r11
  const wchar_t **v6; // rax
  const wchar_t *v7; // rcx
  HRESULT v8; // eax
  unsigned int v9; // ebx
  ActivateApplicationForExperienceWithPropertySet::__l2::<lambda_c7b169fba69fd79fe9f607e958de189f> activationCallback; // [rsp+20h] [rbp-28h] BYREF
  void *retaddr; // [rsp+48h] [rbp+0h]

  v2 = *a2;
  v3 = (const wchar_t *)_V0[4];
  v4 = _V0[6];
  v5 = _V0[1][30].__vftable;
  if ( v3 )
    v3 = *(const wchar_t **)v3;
  v6 = (const wchar_t **)_V0[2];
  if ( v6 )
    v7 = *v6;
  else
    v7 = 0LL;
  activationCallback.pPID = 0LL;
  activationCallback.appUserModelId = v7;
  activationCallback.contractId = v3;
  activationCallback.pActivatedEventArgs = v4;
  v8 = ActivateExperienceWithPropertySetCore__lambda_c7b169fba69fd79fe9f607e958de189f_(
         (const wchar_t *)v5,
         v2,
         None,
         (IApplicationActivationManagerPriv *)&activationCallback);
  v9 = v8;
  if ( v8 < 0 )
    wil::details::in1diag3::Return_Hr(
      retaddr,
      0x36Cu,
      "shell\\twinui\\modalexperiencemanager\\lib\\modalwindowexperiencemanager.cpp",
      v8);
  return v9;
}
