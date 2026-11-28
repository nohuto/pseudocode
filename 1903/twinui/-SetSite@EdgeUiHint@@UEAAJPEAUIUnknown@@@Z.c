/*
 * XREFs of ?SetSite@EdgeUiHint@@UEAAJPEAUIUnknown@@@Z @ 0x180041FF0
 * Callers:
 *     <none>
 * Callees:
 *     ??4?$ComPtr@UIUnknown@@@WRL@Microsoft@@QEAAAEAV012@PEAUIUnknown@@@Z @ 0x18006116C (--4-$ComPtr@UIUnknown@@@WRL@Microsoft@@QEAAAEAV012@PEAUIUnknown@@@Z.c)
 *     ?DestroyHint@EdgeUiHint@@AEAAX_N@Z @ 0x1801FA030 (-DestroyHint@EdgeUiHint@@AEAAX_N@Z.c)
 */

__int64 __fastcall EdgeUiHint::SetSite(EdgeUiHint *this, IImmersiveMonitor *punkSite)
{
  Microsoft::WRL::ComPtr<IImmersiveMonitor> *p_spunkSite; // rdi
  bool v4; // zf
  char v5; // dl
  char v6; // al

  p_spunkSite = (Microsoft::WRL::ComPtr<IImmersiveMonitor> *)&this->_spunkSite;
  if ( !this->_spunkSite.ptr_ && (v4 = punkSite == 0LL, v5 = 1, !v4)
    || (v5 = 0, punkSite)
    || (v6 = 1, !p_spunkSite->ptr_) )
  {
    v6 = 0;
  }
  if ( v5 || v6 )
  {
    if ( v6 && this->m_hwnd )
      EdgeUiHint::DestroyHint(this, 1);
    Microsoft::WRL::ComPtr<IUnknown>::operator=(p_spunkSite, punkSite);
  }
  return 0LL;
}
