/*
 * XREFs of ?_TryAddRecommendedFromList@CAutoplayDialog@@AEAAXPEAUIAutoplayHandlerList@@@Z @ 0x1801C4294
 * Callers:
 *     ?_OnInterfaceArrival@CAutoplayDialog@@AEAA_JPEBG@Z @ 0x1801C231C (-_OnInterfaceArrival@CAutoplayDialog@@AEAA_JPEBG@Z.c)
 *     ?_PopulateUIFromContentHandler@CAutoplayDialog@@AEAAJPEAUIAutoplayContentHandler@@H@Z @ 0x1801C2BEC (-_PopulateUIFromContentHandler@CAutoplayDialog@@AEAAJPEAUIAutoplayContentHandler@@H@Z.c)
 *     ?_PopulateUIFromDeviceHandler@CAutoplayDialog@@AEAAJPEAUIAutoplayDeviceHandler@@@Z @ 0x1801C2E50 (-_PopulateUIFromDeviceHandler@CAutoplayDialog@@AEAAJPEAUIAutoplayDeviceHandler@@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18000CBC8 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 *     ?AddRecommendedHandler@CAutoPlayHandlerChooser@@IEAAJPEAUIAutoplayHandler@@@Z @ 0x1801B9C38 (-AddRecommendedHandler@CAutoPlayHandlerChooser@@IEAAJPEAUIAutoplayHandler@@@Z.c)
 *     ?_SetDevicePathFromDeviceHandler@CAutoplayDialog@@AEAAJPEAUIAutoplayHandler@@@Z @ 0x1801C4128 (-_SetDevicePathFromDeviceHandler@CAutoplayDialog@@AEAAJPEAUIAutoplayHandler@@@Z.c)
 */

void __fastcall CAutoplayDialog::_TryAddRecommendedFromList(CAutoplayDialog *this, IAutoplayHandlerList *pList)
{
  IAutoplayHandlerList_vtbl *v2; // rax
  wchar_t *pszRecommendedApp; // rdx
  int v6; // eax
  int iRecommended; // [rsp+40h] [rbp+10h] BYREF
  Microsoft::WRL::ComPtr<IAutoplayHandler> spRecommendedHandler; // [rsp+48h] [rbp+18h] BYREF

  v2 = pList->__vftable;
  iRecommended = -1;
  pszRecommendedApp = this->_pszRecommendedApp;
  spRecommendedHandler.ptr_ = 0LL;
  if ( v2->GetIndex(pList, pszRecommendedApp, &iRecommended) < 0 )
  {
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&spRecommendedHandler);
    if ( CoCreateInstance(
           &CLSID_AutoplayHandler,
           0LL,
           3u,
           &GUID_d38d6ad9_8a0f_4d03_9a5b_cb3ca657a39f,
           (LPVOID *)&spRecommendedHandler.ptr_) >= 0
      && spRecommendedHandler.ptr_->Initialize(spRecommendedHandler.ptr_, this->_pszRecommendedApp) >= 0 )
    {
      v6 = this->_pDeviceHandler
         ? CAutoplayDialog::_SetDevicePathFromDeviceHandler(this, spRecommendedHandler.ptr_)
         : spRecommendedHandler.ptr_->SetDevicePath(spRecommendedHandler.ptr_, this->_pszDeviceID);
      if ( v6 >= 0 && (int)CAutoPlayHandlerChooser::AddRecommendedHandler(this, spRecommendedHandler.ptr_) >= 0 )
        goto LABEL_12;
    }
  }
  else
  {
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&spRecommendedHandler);
    if ( pList->GetAt(pList, iRecommended, (IAutoplayHandler **)&spRecommendedHandler) >= 0
      && (int)CAutoPlayHandlerChooser::AddRecommendedHandler(this, spRecommendedHandler.ptr_) >= 0 )
    {
      pList->Remove(pList, iRecommended);
LABEL_12:
      this->_fFoundRecommendedApp = 1;
    }
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&spRecommendedHandler);
}
