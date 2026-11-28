/*
 * XREFs of ?GetPropSetMap@PropertySetHelper@ShellHelpers@Internal@Windows@@AEAAJPEAPEAU?$IMap@PEAUHSTRING__@@PEAUIInspectable@@@Collections@Foundation@4@@Z @ 0x1800A5340
 * Callers:
 *     ?SetPropVal@PropertySetHelper@ShellHelpers@Internal@Windows@@AEAAJPEAUHSTRING__@@PEAUIPropertyValue@Foundation@4@@Z @ 0x1800A52B0 (-SetPropVal@PropertySetHelper@ShellHelpers@Internal@Windows@@AEAAJPEAUHSTRING__@@PEAUIPropertyVa.c)
 *     ?GetPropVal@PropertySetHelper@ShellHelpers@Internal@Windows@@AEAAJPEAUHSTRING__@@PEAPEAUIPropertyValue@Foundation@4@@Z @ 0x180135FCC (-GetPropVal@PropertySetHelper@ShellHelpers@Internal@Windows@@AEAAJPEAUHSTRING__@@PEAPEAUIPropert.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800564AC (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall Windows::Internal::ShellHelpers::PropertySetHelper::GetPropSetMap(
        Windows::Internal::ShellHelpers::PropertySetHelper *this,
        Windows::Foundation::Collections::IMap<HSTRING__ *,IInspectable *> **propSetMap)
{
  Windows::Foundation::Collections::IPropertySet *ptr; // rcx
  HRESULT v3; // eax
  unsigned int v4; // ebx
  void *retaddr; // [rsp+28h] [rbp+0h]

  ptr = this->m_propSet.ptr_;
  if ( !ptr )
    return 2147500035LL;
  v3 = ptr->QueryInterface(ptr, &GUID_1b0d3570_0877_5ec2_8a2c_3b9539506aca, (void **)propSetMap);
  v4 = v3;
  if ( v3 >= 0 )
    return 0LL;
  wil::details::in1diag3::Return_Hr(retaddr, 0x1Bu, "internal\\onecoreShell\\inc\\propertysethelpers.h", v3);
  return v4;
}
