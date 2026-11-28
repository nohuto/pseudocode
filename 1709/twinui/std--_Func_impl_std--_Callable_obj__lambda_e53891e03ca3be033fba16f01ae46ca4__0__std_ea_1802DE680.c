/*
 * XREFs of std::_Func_impl_std::_Callable_obj__lambda_e53891e03ca3be033fba16f01ae46ca4__0__std::allocator_std::_Func_class_long_Windows::Foundation::Collections::IPropertySet_____ptr64_std::_Nil_std::_Nil_std::_Nil_std::_Nil_std::_Nil_std::_Nil____long_Windows::Foundation::Collections::IPropertySet_____ptr64_std::_Nil_std::_Nil_std::_Nil_std::_Nil_std::_Nil_std::_Nil_::_Do_call @ 0x1802DE680
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18007BF14 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?ActivateApplicationForExperienceWithPropertySet@@YAJPEBG0PEAUIInspectable@@0PEAUIPropertySet@Collections@Foundation@Windows@@W4ActivateApplicationForExperienceOptions@@PEAK@Z @ 0x18025D6F0 (-ActivateApplicationForExperienceWithPropertySet@@YAJPEBG0PEAUIInspectable@@0PEAUIPropertySet@Co.c)
 */

__int64 __fastcall std::_Func_impl_std::_Callable_obj__lambda_e53891e03ca3be033fba16f01ae46ca4__0__std::allocator_std::_Func_class_long_Windows::Foundation::Collections::IPropertySet_____ptr64_std::_Nil_std::_Nil_std::_Nil_std::_Nil_std::_Nil_std::_Nil____long_Windows::Foundation::Collections::IPropertySet_____ptr64_std::_Nil_std::_Nil_std::_Nil_std::_Nil_std::_Nil_std::_Nil_::_Do_call(
        Windows::Foundation::Collections::IPropertySet **_V0,
        Windows::Foundation::Collections::IPropertySet **a2)
{
  Windows::Foundation::Collections::IPropertySet *pInputPropertySet; // r8
  IApplicationActivationManagerPriv_vtbl *v3; // rdx
  IApplicationActivationManagerPriv_vtbl *v4; // r10
  Windows::Foundation::Collections::IPropertySet_vtbl *v5; // r9
  IApplicationActivationManagerPriv_vtbl **v6; // rax
  IApplicationActivationManagerPriv_vtbl *v7; // rcx
  HRESULT v8; // eax
  unsigned int v9; // ebx
  void *retaddr; // [rsp+48h] [rbp+0h]

  pInputPropertySet = *a2;
  v3 = (IApplicationActivationManagerPriv_vtbl *)_V0[4];
  v4 = (IApplicationActivationManagerPriv_vtbl *)_V0[6];
  v5 = _V0[1][29].__vftable;
  if ( v3 )
    v3 = (IApplicationActivationManagerPriv_vtbl *)v3->QueryInterface;
  v6 = (IApplicationActivationManagerPriv_vtbl **)_V0[2];
  if ( v6 )
    v7 = *v6;
  else
    v7 = 0LL;
  v8 = ActivateApplicationForExperienceWithPropertySet(v7, v3, v4, (const wchar_t *)v5, pInputPropertySet, None, 0LL);
  v9 = v8;
  if ( v8 < 0 )
    wil::details::in1diag3::Return_Hr(
      retaddr,
      0x342u,
      "shell\\twinui\\modalexperiencemanager\\lib\\modalwindowexperiencemanager.cpp",
      v8);
  return v9;
}
