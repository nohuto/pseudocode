/*
 * XREFs of ?_OnDownloadComplete@AutoPlayTile@@AEAAJXZ @ 0x180171F50
 * Callers:
 *     ?OnInvoke@AutoPlayTile@@UEAAXIPEAX@Z @ 0x18016F5C0 (-OnInvoke@AutoPlayTile@@UEAAXIPEAX@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007CD4 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?InternalAddRef@?$ComPtr@UIWindowingEnvironmentConfig@@@WRL@Microsoft@@IEBAXXZ @ 0x180008F10 (-InternalAddRef@-$ComPtr@UIWindowingEnvironmentConfig@@@WRL@Microsoft@@IEBAXXZ.c)
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 *     ?SelectTile@CAutoPlayHandlerChooser@@QEAAXPEAVAutoPlayTile@@@Z @ 0x18016FEDC (-SelectTile@CAutoPlayHandlerChooser@@QEAAXPEAVAutoPlayTile@@@Z.c)
 *     ?_Init@AutoPlayTile@@AEAAJPEAUIAutoplayHandler@@PEBG@Z @ 0x180171C5C (-_Init@AutoPlayTile@@AEAAJPEAUIAutoplayHandler@@PEBG@Z.c)
 *     ?_OnDownloadError@AutoPlayTile@@AEAAJH@Z @ 0x18017211C (-_OnDownloadError@AutoPlayTile@@AEAAJH@Z.c)
 */

__int64 __fastcall AutoPlayTile::_OnDownloadComplete(AutoPlayTile *this)
{
  int Instance; // edi
  IAutoplayHandler *ptr; // rdx
  IAutoplayHandler *v4; // rdi
  unsigned __int16 v5; // ax
  DirectUI::Element *Descendent; // rax
  unsigned __int16 v7; // ax
  DirectUI::Element *v8; // rax
  Microsoft::WRL::ComPtr<IAutoplayHandler> spHandler; // [rsp+48h] [rbp+10h] BYREF
  Microsoft::WRL::ComPtr<CRefCountedObject<CAutoHandle<HBITMAP__ *> > > v11; // [rsp+50h] [rbp+18h] BYREF

  spHandler.ptr_ = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&spHandler);
  Instance = CoCreateInstance(
               &CLSID_AutoplayHandler,
               0LL,
               3u,
               &GUID_d38d6ad9_8a0f_4d03_9a5b_cb3ca657a39f,
               (LPVOID *)&spHandler.ptr_);
  if ( Instance >= 0 )
  {
    if ( spHandler.ptr_->Initialize(spHandler.ptr_, this->_pszDownloadingHandler) < 0 )
    {
      Instance = AutoPlayTile::_OnDownloadError(this, 9919);
    }
    else
    {
      Instance = spHandler.ptr_->SetDevicePath(spHandler.ptr_, this->_pszDeviceID);
      if ( Instance >= 0 )
      {
        ptr = this->_spHandler.ptr_;
        v4 = spHandler.ptr_;
        if ( ptr != spHandler.ptr_ )
        {
          v11.ptr_ = (CRefCountedObject<CAutoHandle<HBITMAP__ *> > *)spHandler.ptr_;
          Microsoft::WRL::ComPtr<IWindowingEnvironmentConfig>::InternalAddRef(&v11);
          v11.ptr_ = (CRefCountedObject<CAutoHandle<HBITMAP__ *> > *)this->_spHandler.ptr_;
          this->_spHandler.ptr_ = v4;
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&v11);
          ptr = this->_spHandler.ptr_;
        }
        Instance = AutoPlayTile::_Init(this, ptr, 0LL);
        if ( Instance >= 0 )
        {
          this->_fDownloading = 0;
          if ( this->_fSelected )
          {
            CAutoPlayHandlerChooser::SelectTile(this->_pDownloadingHandlerChooser, this);
          }
          else
          {
            this->_pDownloadingHandlerChooser->_fDownloadingHandlerComplete = 1;
            v5 = StrToID(L"eProgress");
            Descendent = DirectUI::Element::FindDescendent(this, v5);
            if ( Descendent )
              DirectUI::Element::SetLayoutPos(Descendent, -3);
            v7 = StrToID(L"eProvider");
            v8 = DirectUI::Element::FindDescendent(this, v7);
            if ( v8 )
              DirectUI::Element::SetLayoutPos(v8, 1);
          }
        }
      }
    }
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&spHandler);
  return (unsigned int)Instance;
}
