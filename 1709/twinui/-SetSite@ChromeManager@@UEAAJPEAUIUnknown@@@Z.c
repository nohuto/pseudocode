/*
 * XREFs of ?SetSite@ChromeManager@@UEAAJPEAUIUnknown@@@Z @ 0x1800A4EE0
 * Callers:
 *     <none>
 * Callees:
 *     ??4?$ComPtr@UIUnknown@@@WRL@Microsoft@@QEAAAEAV012@PEAUIUnknown@@@Z @ 0x1800726A8 (--4-$ComPtr@UIUnknown@@@WRL@Microsoft@@QEAAAEAV012@PEAUIUnknown@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall ChromeManager::SetSite(ChromeManager *this, CPenWorkspaceExperienceManager *site)
{
  Microsoft::WRL::ComPtr<IUnknown> *p_spunkSite; // rbp
  char v5; // si
  ITabletModeChrome *ptr; // rcx
  ITabletModeChrome *v8; // rcx

  p_spunkSite = &this->_spunkSite;
  if ( this->_spunkSite.ptr_ || !site )
  {
    v5 = 0;
    if ( p_spunkSite->ptr_ && !site )
    {
      IUnknown_SetSite(this->m_coverWindow.ptr_, 0LL);
      ptr = this->m_coverWindow.ptr_;
      if ( ptr )
      {
        this->m_coverWindow.ptr_ = 0LL;
        ptr->Release(ptr);
      }
      IUnknown_SetSite(this->m_jointDivider.ptr_, 0LL);
      v8 = this->m_jointDivider.ptr_;
      if ( v8 )
      {
        this->m_jointDivider.ptr_ = 0LL;
        v8->Release(v8);
      }
    }
  }
  else
  {
    v5 = 1;
  }
  Microsoft::WRL::ComPtr<IUnknown>::operator=(p_spunkSite, site);
  if ( v5 )
  {
    IUnknown_SetSite(this->m_coverWindow.ptr_, site);
    IUnknown_SetSite(this->m_jointDivider.ptr_, site);
  }
  return 0LL;
}
