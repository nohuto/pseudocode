/*
 * XREFs of ?SelectTile@CAutoPlayHandlerChooser@@QEAAXPEAVAutoPlayTile@@@Z @ 0x1801BB6D4
 * Callers:
 *     ?OnListenedEvent@CAutoPlayHandlerChooser@@UEAAXPEAVElement@DirectUI@@PEAUEvent@3@@Z @ 0x1801BAF00 (-OnListenedEvent@CAutoPlayHandlerChooser@@UEAAXPEAVElement@DirectUI@@PEAUEvent@3@@Z.c)
 *     ?_OnDownloadComplete@AutoPlayTile@@AEAAJXZ @ 0x1801BD460 (-_OnDownloadComplete@AutoPlayTile@@AEAAJXZ.c)
 * Callees:
 *     ??4?$ComPtr@UIStream@@@WRL@Microsoft@@QEAAAEAV012@PEAUIStream@@@Z @ 0x1800712DC (--4-$ComPtr@UIStream@@@WRL@Microsoft@@QEAAAEAV012@PEAUIStream@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 *     ?GetHandler@AutoPlayTile@@QEAAXPEAPEAUIAutoplayHandler@@@Z @ 0x1801BA8D8 (-GetHandler@AutoPlayTile@@QEAAXPEAPEAUIAutoplayHandler@@@Z.c)
 */

void __fastcall CAutoPlayHandlerChooser::SelectTile(CAutoPlayHandlerChooser *this, AutoPlayTile *pAutoPlayTile)
{
  IAutoplayHandler *v3; // rdi
  IAutoplayHandler *pSelectedHandler; // [rsp+40h] [rbp+18h] BYREF

  pSelectedHandler = 0LL;
  AutoPlayTile::GetHandler(pAutoPlayTile, &pSelectedHandler);
  v3 = pSelectedHandler;
  if ( pSelectedHandler )
  {
    Microsoft::WRL::ComPtr<IStream>::operator=(
      (Microsoft::WRL::ComPtr<IUIAutomationElement> *)&this->_spSelectedHandler,
      (IAppLayoutItem *)pSelectedHandler);
    v3->Release(v3);
    this->OnOK(this, 0);
  }
  else
  {
    this->OnCancel(this, 0);
  }
}
