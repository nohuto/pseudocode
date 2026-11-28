/*
 * XREFs of ?BadgeWindowHidden@BadgeWindowAccessibility@@UEAAXXZ @ 0x180204180
 * Callers:
 *     <none>
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800532AC (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?RaiseNamePropertyChangedEvent@BadgeWindowAccessibility@@AEAAJXZ @ 0x180204594 (-RaiseNamePropertyChangedEvent@BadgeWindowAccessibility@@AEAAJXZ.c)
 */

void __fastcall BadgeWindowAccessibility::BadgeWindowHidden(BadgeWindowAccessibility *this)
{
  BadgeWindowAccessibility *v1; // rbx
  int v2; // eax
  HRESULT v3; // eax
  void *retaddr; // [rsp+28h] [rbp+0h]

  v1 = (BadgeWindowAccessibility *)((char *)this - 24);
  LOBYTE(this->Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,IRawElementProviderSimple,IRawElementProviderFragment,IRawElementProviderFragmentRoot,IBadgeWindowAcc>::Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,IRawElementProviderSimple,IRawElementProviderFragment,IRawElementProviderFragmentRoot,IBadgeWindowAcc>::Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,0,IRawElementProviderSimple,IRawElementProviderFragment,IRawElementProviderFragmentRoot,IBadgeWindowAcc>::Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,IRawElementProviderFragment,IRawElementProviderFragmentRoot,IBadgeWindowAcc>::Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,IRawElementProviderFragmentRoot,IBadgeWindowAcc>::Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,IBadgeWindowAcc>::IBadgeWindowAcc::IUnknown::__vftable) = 0;
  v2 = UiaRaiseAutomationEvent((BadgeWindowAccessibility *)((char *)this - 24), 20001);
  if ( v2 < 0 )
    wil::details::in1diag3::_Log_Hr(retaddr, 0xB4u, "shell\\twinui\\enterprisechrome\\lib\\badgewindowacc.cpp", v2);
  v3 = BadgeWindowAccessibility::RaiseNamePropertyChangedEvent(v1);
  if ( v3 < 0 )
    wil::details::in1diag3::_Log_Hr(retaddr, 0xB5u, "shell\\twinui\\enterprisechrome\\lib\\badgewindowacc.cpp", v3);
}
