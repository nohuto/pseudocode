/*
 * XREFs of ?SetSite@CWRLObjectWithSite@@UEAAJPEAUIUnknown@@@Z @ 0x180072660
 * Callers:
 *     ?SubscribeToServices@CImmersiveMonitor@@EEAAJXZ @ 0x180032C80 (-SubscribeToServices@CImmersiveMonitor@@EEAAJXZ.c)
 *     ?SubscribeToServices@CImmersiveProxyMonitor@@EEAAJXZ @ 0x18005CB10 (-SubscribeToServices@CImmersiveProxyMonitor@@EEAAJXZ.c)
 * Callees:
 *     ??4?$ComPtr@UIUnknown@@@WRL@Microsoft@@QEAAAEAV012@PEAUIUnknown@@@Z @ 0x1800726A8 (--4-$ComPtr@UIUnknown@@@WRL@Microsoft@@QEAAAEAV012@PEAUIUnknown@@@Z.c)
 */

__int64 __fastcall CWRLObjectWithSite::SetSite(CWRLObjectWithSite *this, IUnknown *punkSite)
{
  Microsoft::WRL::ComPtr<IUnknown>::operator=(&this->_spunkSite, punkSite);
  return 0LL;
}
