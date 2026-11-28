/*
 * XREFs of ?_GetPropSetMap@PropertySetHelper@ShellHelpers@Internal@Windows@@AEAAJPEAPEAU?$IMap@PEAUHSTRING__@@PEAUIInspectable@@@Collections@Foundation@4@@Z @ 0x18001C7B4
 * Callers:
 *     ?_SetPropVal@PropertySetHelper@ShellHelpers@Internal@Windows@@AEAAJPEAUHSTRING__@@PEAUIPropertyValue@Foundation@4@@Z @ 0x18001C72C (-_SetPropVal@PropertySetHelper@ShellHelpers@Internal@Windows@@AEAAJPEAUHSTRING__@@PEAUIPropertyV.c)
 * Callees:
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18007BF84 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall Windows::Internal::ShellHelpers::PropertySetHelper::_GetPropSetMap(
        Windows::Internal::ShellHelpers::PropertySetHelper *this,
        Windows::Foundation::Collections::IMap<HSTRING__ *,IInspectable *> **propSetMap)
{
  IInspectable *ptr; // rcx
  HRESULT v3; // eax
  unsigned int v4; // ebx
  void *retaddr; // [rsp+28h] [rbp+0h]

  ptr = this->m_propSetInsp.ptr_;
  if ( !ptr )
    return 2147500035LL;
  v3 = ptr->QueryInterface(ptr, &GUID_1b0d3570_0877_5ec2_8a2c_3b9539506aca, (void **)propSetMap);
  v4 = v3;
  if ( v3 >= 0 )
    return 0LL;
  wil::details::in1diag3::Return_Hr_NoOriginate(retaddr, 0x1Bu, "internal\\onecoreShell\\inc\\propertysethelpers.h", v3);
  return v4;
}
