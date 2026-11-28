/*
 * XREFs of ?_OnDownloadComplete@AutoPlayTile@@AEAAJXZ @ 0x1801BD460
 * Callers:
 *     ?OnInvoke@AutoPlayTile@@UEAAXIPEAX@Z @ 0x1801BAEC0 (-OnInvoke@AutoPlayTile@@UEAAXIPEAX@Z.c)
 * Callees:
 *     ?InternalAddRef@?$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@IEBAXXZ @ 0x1800093CC (-InternalAddRef@-$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18000CBC8 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 *     ?SelectTile@CAutoPlayHandlerChooser@@QEAAXPEAVAutoPlayTile@@@Z @ 0x1801BB6D4 (-SelectTile@CAutoPlayHandlerChooser@@QEAAXPEAVAutoPlayTile@@@Z.c)
 *     ?_Init@AutoPlayTile@@AEAAJPEAUIAutoplayHandler@@PEBG@Z @ 0x1801BD1CC (-_Init@AutoPlayTile@@AEAAJPEAUIAutoplayHandler@@PEBG@Z.c)
 *     ?_OnDownloadError@AutoPlayTile@@AEAAJH@Z @ 0x1801BD5FC (-_OnDownloadError@AutoPlayTile@@AEAAJH@Z.c)
 */

__int64 __fastcall AutoPlayTile::_OnDownloadComplete(AutoPlayTile *this)
{
  int Instance; // edi
  IAutoplayHandler *ptr; // rdi
  unsigned __int16 v4; // ax
  DirectUI::Element *Descendent; // rax
  unsigned __int16 v6; // ax
  DirectUI::Element *v7; // rax
  Microsoft::WRL::ComPtr<IAutoplayHandler> spHandler; // [rsp+48h] [rbp+10h] BYREF
  Microsoft::WRL::ComPtr<IAppLayoutItem> v10; // [rsp+50h] [rbp+18h] BYREF

  spHandler.ptr_ = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&spHandler);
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
        ptr = spHandler.ptr_;
        if ( this->_spHandler.ptr_ != spHandler.ptr_ )
        {
          v10.ptr_ = (IAppLayoutItem *)spHandler.ptr_;
          Microsoft::WRL::ComPtr<IExtensionListItem>::InternalAddRef(&v10);
          v10.ptr_ = (IAppLayoutItem *)this->_spHandler.ptr_;
          this->_spHandler.ptr_ = ptr;
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&v10);
        }
        Instance = AutoPlayTile::_Init(this, this->_spHandler.ptr_, 0LL);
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
            v4 = StrToID(L"eProgress");
            Descendent = DirectUI::Element::FindDescendent(this, v4);
            if ( Descendent )
              DirectUI::Element::SetLayoutPos(Descendent, -3);
            v6 = StrToID(L"eProvider");
            v7 = DirectUI::Element::FindDescendent(this, v6);
            if ( v7 )
              DirectUI::Element::SetLayoutPos(v7, 1);
          }
        }
      }
    }
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&spHandler);
  return (unsigned int)Instance;
}
