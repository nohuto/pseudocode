/*
 * XREFs of _lambda_eb7386585945e092deadb4ed37b119e7_::operator() @ 0x18023E13C
 * Callers:
 *     std::_Func_impl_std::_Callable_obj__lambda_eb7386585945e092deadb4ed37b119e7__0__std::allocator_std::_Func_class_long_Windows::Foundation::Collections::IPropertySet_____ptr64_std::_Nil_std::_Nil_std::_Nil_std::_Nil_std::_Nil_std::_Nil____long_Windows::Foundation::Collections::IPropertySet_____ptr64_std::_Nil_std::_Nil_std::_Nil_std::_Nil_std::_Nil_std::_Nil_::_Do_call @ 0x180248480 (std--_Func_impl_std--_Callable_obj__lambda_eb7386585945e092deadb4ed37b119e7__0__std_ea_180248480.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180020E44 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ActivateExperienceWithPropertySetCore__lambda_bb16b3d3bd74e171507ef5ed185b8594___ @ 0x1801B2DA4 (ActivateExperienceWithPropertySetCore__lambda_bb16b3d3bd74e171507ef5ed185b8594___.c)
 */

__int64 __fastcall lambda_eb7386585945e092deadb4ed37b119e7_::operator()(
        _QWORD *a1,
        struct Windows::Foundation::Collections::IPropertySet *a2)
{
  __int64 v2; // r9
  unsigned __int16 *v3; // r10
  __int64 *v4; // rax
  __int64 v5; // r8
  __int64 *v6; // rax
  __int64 v7; // rcx
  int v8; // eax
  unsigned int v9; // ebx
  int v11[2]; // [rsp+20h] [rbp-28h] BYREF
  __int64 v12; // [rsp+28h] [rbp-20h]
  __int64 v13; // [rsp+30h] [rbp-18h]
  __int64 v14; // [rsp+38h] [rbp-10h]
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]

  v2 = a1[5];
  v3 = *(unsigned __int16 **)(*a1 + 224LL);
  v4 = (__int64 *)a1[3];
  if ( v4 )
    v5 = *v4;
  else
    v5 = 0LL;
  v6 = (__int64 *)a1[1];
  if ( v6 )
    v7 = *v6;
  else
    v7 = 0LL;
  v14 = 0LL;
  *(_QWORD *)v11 = v7;
  v13 = v2;
  v12 = v5;
  v8 = ActivateExperienceWithPropertySetCore__lambda_bb16b3d3bd74e171507ef5ed185b8594_(v3, a2, v5, (__int64)v11);
  v9 = v8;
  if ( v8 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      260LL,
      (__int64)"shell\\twinui\\experiencemanagers\\corelib\\experienceactivationhelpers.cpp",
      (const char *)(unsigned int)v8);
    wil::details::in1diag3::Return_Hr(
      retaddr,
      905LL,
      (__int64)"shell\\twinui\\modalexperiencemanager\\lib\\modalwindowexperiencemanager.cpp",
      (const char *)v9);
  }
  return v9;
}
