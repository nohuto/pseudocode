/*
 * XREFs of std::_Func_impl_std::_Callable_obj__lambda_13523783fc9b6acffe9ba88f79e9bf7e__0__std::allocator_std::_Func_class_long_Windows::Foundation::Collections::IPropertySet___std::_Nil_std::_Nil_std::_Nil_std::_Nil_std::_Nil_std::_Nil____long_Windows::Foundation::Collections::IPropertySet___std::_Nil_std::_Nil_std::_Nil_std::_Nil_std::_Nil_std::_Nil_::_Do_call @ 0x1802D30E0
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800564AC (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?ActivateExtensionForExperienceWithPropertySetAndPlugin@@YAJPEBG0U_GUID@@PEAUIInspectable@@0PEAUIPropertySet@Collections@Foundation@Windows@@W4ActivateApplicationForExperienceOptions@@PEAK@Z @ 0x1802245EC (-ActivateExtensionForExperienceWithPropertySetAndPlugin@@YAJPEBG0U_GUID@@PEAUIInspectable@@0PEAU.c)
 */

__int64 __fastcall std::_Func_impl_std::_Callable_obj__lambda_13523783fc9b6acffe9ba88f79e9bf7e__0__std::allocator_std::_Func_class_long_Windows::Foundation::Collections::IPropertySet___std::_Nil_std::_Nil_std::_Nil_std::_Nil_std::_Nil_std::_Nil____long_Windows::Foundation::Collections::IPropertySet___std::_Nil_std::_Nil_std::_Nil_std::_Nil_std::_Nil_std::_Nil_::_Do_call(
        Windows::Foundation::Collections::IPropertySet **_V0,
        Windows::Foundation::Collections::IPropertySet **a2)
{
  Windows::Foundation::Collections::IPropertySet *v2; // r8
  const wchar_t *v3; // rdx
  wchar_t *v4; // r9
  Windows::Foundation::Collections::IPropertySet *v5; // r10
  const wchar_t **v6; // rax
  const wchar_t *v7; // rcx
  HRESULT v8; // eax
  unsigned int v9; // ebx
  _GUID v11; // [rsp+40h] [rbp-18h] BYREF
  void *retaddr; // [rsp+58h] [rbp+0h]

  v2 = *a2;
  v3 = (const wchar_t *)_V0[4];
  v4 = (wchar_t *)_V0[1][30].__vftable;
  v5 = _V0[8];
  v11 = (_GUID)*((_OWORD *)_V0 + 3);
  if ( v3 )
    v3 = *(const wchar_t **)v3;
  v6 = (const wchar_t **)_V0[2];
  if ( v6 )
    v7 = *v6;
  else
    v7 = 0LL;
  v8 = ActivateExtensionForExperienceWithPropertySetAndPlugin(v7, v3, &v11, v5, v4, v2);
  v9 = v8;
  if ( v8 < 0 )
    wil::details::in1diag3::Return_Hr(
      retaddr,
      0x3A1u,
      "shell\\twinui\\modalexperiencemanager\\lib\\modalwindowexperiencemanager.cpp",
      v8);
  return v9;
}
