/*
 * XREFs of ?SetSite@CEdgeInvoker@@UEAAJPEAUIUnknown@@@Z @ 0x180018C70
 * Callers:
 *     <none>
 * Callees:
 *     ??4?$ComPtr@UIUnknown@@@WRL@Microsoft@@QEAAAEAV012@PEAUIUnknown@@@Z @ 0x1800726A8 (--4-$ComPtr@UIUnknown@@@WRL@Microsoft@@QEAAAEAV012@PEAUIUnknown@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 *     ?_KillHoverTimer@CEdgeInvoker@@IEAAXXZ @ 0x18047D280 (-_KillHoverTimer@CEdgeInvoker@@IEAAXXZ.c)
 */

__int64 __fastcall CEdgeInvoker::SetSite(CEdgeInvoker *this, IUnknown *punkSite)
{
  Microsoft::WRL::ComPtr<IUnknown> *p_spunkSite; // rbp
  char v5; // al
  bool v6; // bl

  p_spunkSite = &this->_spunkSite;
  v5 = 1;
  v6 = !this->_spunkSite.ptr_ && punkSite;
  if ( punkSite || !p_spunkSite->ptr_ )
    v5 = 0;
  if ( v6 || v5 )
  {
    if ( v5 )
      CEdgeInvoker::_KillHoverTimer(this);
    Microsoft::WRL::ComPtr<IUnknown>::operator=(p_spunkSite, punkSite);
    if ( v6 )
      this->v_Initialize(this);
  }
  return 0LL;
}
