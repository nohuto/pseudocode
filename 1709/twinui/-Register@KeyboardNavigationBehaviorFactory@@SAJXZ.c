/*
 * XREFs of ?Register@KeyboardNavigationBehaviorFactory@@SAJXZ @ 0x1803BF6D8
 * Callers:
 *     ?_InitializeDevicesFlow@CDevicesFlow@@AEAAJXZ @ 0x1803C0290 (-_InitializeDevicesFlow@CDevicesFlow@@AEAAJXZ.c)
 *     ?_CreateUI@CShareFlow@@EEAAJPEAUHWND__@@PEAUIPopupWindow@@PEAUIDataTransferBroker@@PEAPEAVElement@DirectUI@@@Z @ 0x1803D7260 (-_CreateUI@CShareFlow@@EEAAJPEAUHWND__@@PEAUIPopupWindow@@PEAUIDataTransferBroker@@PEAPEAVElemen.c)
 * Callees:
 *     ??$Destroy@UIOnlineIdServiceTicketRequest@OnlineId@Authentication@Security@Windows@@@InterfaceLifetimeTraits@XWinRT@@SAXPEAPEAUIOnlineIdServiceTicketRequest@OnlineId@Authentication@Security@Windows@@@Z @ 0x180058250 (--$Destroy@UIOnlineIdServiceTicketRequest@OnlineId@Authentication@Security@Windows@@@InterfaceLi.c)
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 *     ??$Make@VKeyboardNavigationBehaviorFactory@@$$V@Details@WRL@Microsoft@@YA?AV?$ComPtr@VKeyboardNavigationBehaviorFactory@@@12@XZ @ 0x1803BD730 (--$Make@VKeyboardNavigationBehaviorFactory@@$$V@Details@WRL@Microsoft@@YA-AV-$ComPtr@VKeyboardNa.c)
 *     ?EnsureObject@BehaviorEngineHelper@@IEAAJXZ @ 0x1803BF174 (-EnsureObject@BehaviorEngineHelper@@IEAAJXZ.c)
 */

__int64 __fastcall KeyboardNavigationBehaviorFactory::Register()
{
  IDuiBehaviorFactory *m_pde; // rbx
  int v1; // edi
  BehaviorEngineHelper engine; // [rsp+30h] [rbp+8h] BYREF

  Microsoft::WRL::Details::Make<KeyboardNavigationBehaviorFactory,>((Microsoft::WRL::ComPtr<KeyboardNavigationBehaviorFactory> *)&engine);
  m_pde = (IDuiBehaviorFactory *)engine.m_pde;
  if ( engine.m_pde )
  {
    engine.m_pde = 0LL;
    v1 = BehaviorEngineHelper::EnsureObject(&engine);
    if ( v1 >= 0 )
      v1 = engine.m_pde->RegisterBehaviorFactory(engine.m_pde, L"KeyboardNavigation", m_pde);
    XWinRT::InterfaceLifetimeTraits::Destroy<Windows::Security::Authentication::OnlineId::IOnlineIdServiceTicketRequest>((Windows::Storage::IStorageFolder **)&engine);
  }
  else
  {
    v1 = -2147467259;
  }
  if ( m_pde )
    m_pde->Release(m_pde);
  return (unsigned int)v1;
}
