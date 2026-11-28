/*
 * XREFs of ?get_PropertySet@CShellExperienceViewStateChangedEventArgs@@UEAAJPEAPEAUIPropertySet@Collections@Foundation@Windows@@@Z @ 0x180046D70
 * Callers:
 *     ?OnViewPropertiesChangedBase@CSingleViewShellExperience@@AEAAJPEAUIShellExperienceViewStateChangedEventArgs@Experience@Shell@Internal@Windows@@@Z @ 0x180080854 (-OnViewPropertiesChangedBase@CSingleViewShellExperience@@AEAAJPEAUIShellExperienceViewStateChang.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CShellExperienceViewStateChangedEventArgs::get_PropertySet(
        CShellExperienceViewStateChangedEventArgs *this,
        Windows::Foundation::Collections::IPropertySet **value)
{
  __int64 v4; // rcx

  v4 = *(_QWORD *)&this->gap18;
  if ( v4 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v4 + 8LL))(v4);
  *value = *(Windows::Foundation::Collections::IPropertySet **)&this->gap18;
  return 0LL;
}
