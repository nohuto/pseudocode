/*
 * XREFs of ?Register@ApplicationViewCollectionRegistration@@UEAAJPEAUIApplicationViewVisibilityDebouncedNotificationService@@@Z @ 0x1803C21C0
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800564AC (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??4?$ComPtr@UIImmersiveSettingsCache@@@WRL@Microsoft@@QEAAAEAV012@PEAUIImmersiveSettingsCache@@@Z @ 0x1800581AC (--4-$ComPtr@UIImmersiveSettingsCache@@@WRL@Microsoft@@QEAAAEAV012@PEAUIImmersiveSettingsCache@@@.c)
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall ApplicationViewCollectionRegistration::Register(
        ApplicationViewCollectionRegistration *this,
        IApplicationViewVisibilityDebouncedNotificationService *pSource)
{
  HRESULT v4; // eax
  unsigned int v5; // ebx
  void *retaddr; // [rsp+28h] [rbp+0h]

  v4 = pSource->RegisterForApplicationViewChanges(pSource, this, &this->_dwCookie);
  v5 = v4;
  if ( v4 >= 0 )
  {
    Microsoft::WRL::ComPtr<IImmersiveSettingsCache>::operator=(
      (Microsoft::WRL::ComPtr<IPriviledgedPositioner> *)&this->_spSource,
      (IPriviledgedPositioner *)pSource);
    return 0LL;
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      0xEu,
      "shell\\twinui\\snapcomponent\\lib\\applicationviewfilteredcollection.cpp",
      v4);
    return v5;
  }
}
