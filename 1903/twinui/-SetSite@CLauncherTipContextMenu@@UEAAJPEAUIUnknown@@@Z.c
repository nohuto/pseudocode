/*
 * XREFs of ?SetSite@CLauncherTipContextMenu@@UEAAJPEAUIUnknown@@@Z @ 0x18002E440
 * Callers:
 *     <none>
 * Callees:
 *     ?IsBiDiLocale@@YAHK@Z @ 0x18002EC3C (-IsBiDiLocale@@YAHK@Z.c)
 *     ??4?$ComPtr@UIUnknown@@@WRL@Microsoft@@QEAAAEAV012@PEAUIUnknown@@@Z @ 0x18006116C (--4-$ComPtr@UIUnknown@@@WRL@Microsoft@@QEAAAEAV012@PEAUIUnknown@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CLauncherTipContextMenu::SetSite(CLauncherTipContextMenu *this, IImmersiveMonitor *punkSite)
{
  Microsoft::WRL::ComPtr<IImmersiveMonitor> *p_spunkSite; // rbp
  char v5; // si
  LANGID ThreadUILanguage; // ax
  IShellTaskScheduler *ptr; // rcx
  HMENU__ *hMenu; // rcx
  HMENU__ *hMenuShutdown; // rcx
  HWND__ *hwnd; // rcx

  p_spunkSite = (Microsoft::WRL::ComPtr<IImmersiveMonitor> *)&this->_spunkSite;
  if ( this->_spunkSite.ptr_ || !punkSite )
  {
    v5 = 0;
    if ( p_spunkSite->ptr_ && !punkSite )
    {
      if ( this->_spScheduler.ptr_ )
      {
        this->_fTasksCancelled = 1;
        this->_spScheduler.ptr_->RemoveTasks(this->_spScheduler.ptr_, &GUID_NULL, -1uLL, 0);
        ptr = this->_spScheduler.ptr_;
        if ( ptr )
        {
          this->_spScheduler.ptr_ = 0LL;
          ptr->Release(ptr);
        }
      }
      hMenu = this->_hMenu;
      if ( hMenu )
      {
        DestroyMenu(hMenu);
        this->_hMenu = 0LL;
      }
      hMenuShutdown = this->_hMenuShutdown;
      if ( hMenuShutdown )
      {
        DestroyMenu(hMenuShutdown);
        this->_hMenuShutdown = 0LL;
      }
      hwnd = this->_hwnd;
      if ( hwnd )
      {
        DestroyWindow(hwnd);
        this->_hwnd = 0LL;
      }
    }
  }
  else
  {
    v5 = 1;
  }
  Microsoft::WRL::ComPtr<IUnknown>::operator=(p_spunkSite, punkSite);
  if ( v5 )
  {
    ThreadUILanguage = GetThreadUILanguage();
    this->_fIsRTL = IsBiDiLocale(ThreadUILanguage) != 0;
  }
  return 0LL;
}
