/*
 * XREFs of std::_Func_impl_std::_Callable_obj__lambda_40ad2068fdbceaca3091e2bcb94c1a7f__0__std::allocator_std::_Func_class_long_Windows::Foundation::Collections::IPropertySet_____ptr64_std::_Nil_std::_Nil_std::_Nil_std::_Nil_std::_Nil_std::_Nil____long_Windows::Foundation::Collections::IPropertySet_____ptr64_std::_Nil_std::_Nil_std::_Nil_std::_Nil_std::_Nil_std::_Nil_::_Do_call @ 0x1802B5B40
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180025178 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?ActivateExtensionForExperienceWithPropertySetAndPlugin@@YAJPEBG0U_GUID@@PEAUIInspectable@@0PEAUIPropertySet@Collections@Foundation@Windows@@W4ActivateApplicationForExperienceOptions@@PEAK@Z @ 0x18020AFB0 (-ActivateExtensionForExperienceWithPropertySetAndPlugin@@YAJPEBG0U_GUID@@PEAUIInspectable@@0PEAU.c)
 */

__int64 __fastcall std::_Func_impl_std::_Callable_obj__lambda_40ad2068fdbceaca3091e2bcb94c1a7f__0__std::allocator_std::_Func_class_long_Windows::Foundation::Collections::IPropertySet_____ptr64_std::_Nil_std::_Nil_std::_Nil_std::_Nil_std::_Nil_std::_Nil____long_Windows::Foundation::Collections::IPropertySet_____ptr64_std::_Nil_std::_Nil_std::_Nil_std::_Nil_std::_Nil_std::_Nil_::_Do_call(
        __int64 a1,
        __int64 *a2)
{
  __int64 v2; // r8
  const WCHAR *v3; // rdx
  __int64 v4; // r9
  __int64 v5; // r10
  const WCHAR **v6; // rax
  const WCHAR *v7; // rcx
  int v8; // eax
  unsigned int v9; // ebx
  __int128 v11; // [rsp+40h] [rbp-18h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+0h]

  v2 = *a2;
  v3 = *(const WCHAR **)(a1 + 32);
  v4 = *(_QWORD *)(*(_QWORD *)(a1 + 8) + 224LL);
  v5 = *(_QWORD *)(a1 + 64);
  v11 = *(_OWORD *)(a1 + 48);
  if ( v3 )
    v3 = *(const WCHAR **)v3;
  v6 = *(const WCHAR ***)(a1 + 16);
  if ( v6 )
    v7 = *v6;
  else
    v7 = 0LL;
  v8 = ActivateExtensionForExperienceWithPropertySetAndPlugin(v7, v3, &v11, v5, v4, v2);
  v9 = v8;
  if ( v8 < 0 )
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x37C,
      (__int64)"shell\\twinui\\modalexperiencemanager\\lib\\modalwindowexperiencemanager.cpp",
      (const char *)(unsigned int)v8);
  return v9;
}
