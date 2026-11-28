/*
 * XREFs of ?_TryAddRecommendedFromList@CAutoplayDialog@@AEAAXPEAUIAutoplayHandlerList@@@Z @ 0x18017978C
 * Callers:
 *     ?_OnInterfaceArrival@CAutoplayDialog@@AEAA_JPEBG@Z @ 0x180177618 (-_OnInterfaceArrival@CAutoplayDialog@@AEAA_JPEBG@Z.c)
 *     ?_PopulateUIFromContentHandler@CAutoplayDialog@@AEAAJPEAUIAutoplayContentHandler@@H@Z @ 0x180177F50 (-_PopulateUIFromContentHandler@CAutoplayDialog@@AEAAJPEAUIAutoplayContentHandler@@H@Z.c)
 *     ?_PopulateUIFromDeviceHandler@CAutoplayDialog@@AEAAJPEAUIAutoplayDeviceHandler@@@Z @ 0x1801781CC (-_PopulateUIFromDeviceHandler@CAutoplayDialog@@AEAAJPEAUIAutoplayDeviceHandler@@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007CD4 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 *     ?AddRecommendedHandler@CAutoPlayHandlerChooser@@IEAAJPEAUIAutoplayHandler@@@Z @ 0x18016E0F8 (-AddRecommendedHandler@CAutoPlayHandlerChooser@@IEAAJPEAUIAutoplayHandler@@@Z.c)
 *     ?_SetDevicePathFromDeviceHandler@CAutoplayDialog@@AEAAJPEAUIAutoplayHandler@@@Z @ 0x180179600 (-_SetDevicePathFromDeviceHandler@CAutoplayDialog@@AEAAJPEAUIAutoplayHandler@@@Z.c)
 */

void __fastcall CAutoplayDialog::_TryAddRecommendedFromList(CAutoplayDialog *this, IAutoplayHandlerList *pList)
{
  IAutoplayHandlerList_vtbl *v2; // rax
  wchar_t *pszRecommendedApp; // rdx
  int v6; // ebx
  int v7; // eax
  int iRecommended; // [rsp+50h] [rbp+20h] BYREF
  Microsoft::WRL::ComPtr<IAutoplayHandler> spRecommendedHandler; // [rsp+58h] [rbp+28h] BYREF

  v2 = pList->__vftable;
  iRecommended = -1;
  pszRecommendedApp = this->_pszRecommendedApp;
  spRecommendedHandler.ptr_ = 0LL;
  v6 = v2->GetIndex(pList, pszRecommendedApp, &iRecommended);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&spRecommendedHandler);
  if ( v6 < 0 )
  {
    if ( CoCreateInstance(
           &CLSID_AutoplayHandler,
           0LL,
           3u,
           &GUID_d38d6ad9_8a0f_4d03_9a5b_cb3ca657a39f,
           (LPVOID *)&spRecommendedHandler.ptr_) >= 0
      && spRecommendedHandler.ptr_->Initialize(spRecommendedHandler.ptr_, this->_pszRecommendedApp) >= 0 )
    {
      v7 = this->_pDeviceHandler
         ? CAutoplayDialog::_SetDevicePathFromDeviceHandler(this, spRecommendedHandler.ptr_)
         : spRecommendedHandler.ptr_->SetDevicePath(spRecommendedHandler.ptr_, this->_pszDeviceID);
      if ( v7 >= 0 && (int)CAutoPlayHandlerChooser::AddRecommendedHandler(this, spRecommendedHandler.ptr_) >= 0 )
        goto LABEL_12;
    }
  }
  else if ( pList->GetAt(pList, iRecommended, (IAutoplayHandler **)&spRecommendedHandler) >= 0
         && (int)CAutoPlayHandlerChooser::AddRecommendedHandler(this, spRecommendedHandler.ptr_) >= 0 )
  {
    pList->Remove(pList, iRecommended);
LABEL_12:
    this->_fFoundRecommendedApp = 1;
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&spRecommendedHandler);
}
