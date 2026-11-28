/*
 * XREFs of ?_RegisterCustomProperty@UIElementSnapshot@@CAHAEBUUIAutomationPropertyInfo@@@Z @ 0x1802460D4
 * Callers:
 *     ?_GetResourceMetadataPropertyId@UIElementSnapshot@@CAHXZ @ 0x180246058 (-_GetResourceMetadataPropertyId@UIElementSnapshot@@CAHXZ.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007A34 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     _guard_dispatch_icall_nop @ 0x1800CC530 (_guard_dispatch_icall_nop.c)
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18014B010 (-Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall UIElementSnapshot::_RegisterCustomProperty(const struct UIAutomationPropertyInfo *a1)
{
  HRESULT v1; // eax
  int v2; // eax
  unsigned int v3; // ebx
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]
  const struct UIAutomationPropertyInfo *v6; // [rsp+50h] [rbp+8h] BYREF
  LPVOID ppv; // [rsp+58h] [rbp+10h] BYREF

  v6 = a1;
  ppv = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppv);
  v1 = CoCreateInstance(
         &GUID_6e29fabf_9977_42d1_8d0e_ca7e61ad87e6,
         0LL,
         1u,
         &GUID_8609c4ec_4a1a_4d88_a357_5a66e060e1cf,
         &ppv);
  if ( v1 < 0 )
  {
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      (void *)0xFA,
      (__int64)"shell\\twinui\\stringfeedback\\lib\\uielementsnapshot.cpp",
      (const char *)(unsigned int)v1);
    __debugbreak();
  }
  v2 = (*(__int64 (__fastcall **)(LPVOID, void *, const struct UIAutomationPropertyInfo **))(*(_QWORD *)ppv + 24LL))(
         ppv,
         &`UIElementSnapshot::_GetResourceMetadataPropertyId'::`2'::resourceMetadataPropertyInfo,
         &v6);
  if ( v2 < 0 )
  {
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      (void *)0xFD,
      (__int64)"shell\\twinui\\stringfeedback\\lib\\uielementsnapshot.cpp",
      (const char *)(unsigned int)v2);
    __debugbreak();
  }
  v3 = (unsigned int)v6;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppv);
  return v3;
}
