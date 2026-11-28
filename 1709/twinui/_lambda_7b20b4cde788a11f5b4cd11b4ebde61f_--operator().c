/*
 * XREFs of _lambda_7b20b4cde788a11f5b4cd11b4ebde61f_::operator() @ 0x1802D5D60
 * Callers:
 *     std::_Func_impl_std::_Callable_obj__lambda_7b20b4cde788a11f5b4cd11b4ebde61f__0__std::allocator_std::_Func_class_long_Windows::Foundation::Collections::IPropertySet_____ptr64_std::_Nil_std::_Nil_std::_Nil_std::_Nil_std::_Nil_std::_Nil____long_Windows::Foundation::Collections::IPropertySet_____ptr64_std::_Nil_std::_Nil_std::_Nil_std::_Nil_std::_Nil_std::_Nil_::_Do_call @ 0x1802DE5E0 (std--_Func_impl_std--_Callable_obj__lambda_7b20b4cde788a11f5b4cd11b4ebde61f__0__std_ea_1802DE5E0.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18007BF14 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ActivateExperienceWithPropertySetCore__lambda_bb16b3d3bd74e171507ef5ed185b8594___ @ 0x18025C840 (ActivateExperienceWithPropertySetCore__lambda_bb16b3d3bd74e171507ef5ed185b8594___.c)
 */

__int64 __fastcall lambda_7b20b4cde788a11f5b4cd11b4ebde61f_::operator()(
        Windows::Foundation::Collections::IPropertySet *pActivationProperties,
        Windows::Foundation::Collections::IPropertySet *a2)
{
  IInspectable *v2; // r9
  HRESULT (__fastcall *GetTrustLevel)(IInspectable *, TrustLevel *); // r10
  Windows::Foundation::Collections::IPropertySet_vtbl *v4; // rax
  const wchar_t *QueryInterface; // r8
  Windows::Foundation::Collections::IPropertySet_vtbl *v6; // rax
  const wchar_t *v7; // rcx
  HRESULT v8; // eax
  unsigned int v9; // ebx
  ActivateExtensionForExperienceWithPropertySet::__l4::<lambda_bb16b3d3bd74e171507ef5ed185b8594> experienceId; // [rsp+20h] [rbp-28h] BYREF
  void *retaddr; // [rsp+48h] [rbp+0h]

  v2 = (IInspectable *)pActivationProperties[5].__vftable;
  GetTrustLevel = pActivationProperties->__vftable[4].GetTrustLevel;
  v4 = pActivationProperties[3].__vftable;
  if ( v4 )
    QueryInterface = (const wchar_t *)v4->QueryInterface;
  else
    QueryInterface = 0LL;
  v6 = pActivationProperties[1].__vftable;
  if ( v6 )
    v7 = (const wchar_t *)v6->QueryInterface;
  else
    v7 = 0LL;
  experienceId.pPID = 0LL;
  experienceId.extensionId = v7;
  experienceId.pActivatedEventArgs = v2;
  experienceId.contractId = QueryInterface;
  v8 = ActivateExperienceWithPropertySetCore__lambda_bb16b3d3bd74e171507ef5ed185b8594_(
         (const wchar_t *)GetTrustLevel,
         a2,
         (ActivateApplicationForExperienceOptions)QueryInterface,
         (IApplicationActivationManagerPriv *)&experienceId);
  v9 = v8;
  if ( v8 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      0x104u,
      "shell\\twinui\\experiencemanagers\\corelib\\experienceactivationhelpers.cpp",
      v8);
    wil::details::in1diag3::Return_Hr(
      retaddr,
      0x387u,
      "shell\\twinui\\modalexperiencemanager\\lib\\modalwindowexperiencemanager.cpp",
      v9);
  }
  return v9;
}
