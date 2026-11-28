/*
 * XREFs of ?_PopulateUIForDeviceStage@CAutoplayDialog@@AEAAJPEAUIAutoplayDeviceHandler@@@Z @ 0x180177CB4
 * Callers:
 *     ?OnInitDialog@CAutoplayDialog@@MEAA_J_K_J@Z @ 0x180174530 (-OnInitDialog@CAutoplayDialog@@MEAA_J_K_J@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007CD4 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 *     ?AddHandlerToNewGroup@CAutoPlayHandlerChooser@@MEAAJPEAUIAutoplayHandler@@PEAGW4tag_GROUPIDS@@@Z @ 0x18016DFD0 (-AddHandlerToNewGroup@CAutoPlayHandlerChooser@@MEAAJPEAUIAutoplayHandler@@PEAGW4tag_GROUPIDS@@@Z.c)
 *     ?SelectHandler@CAutoPlayHandlerChooser@@MEAAJPEBG@Z @ 0x18016FE40 (-SelectHandler@CAutoPlayHandlerChooser@@MEAAJPEBG@Z.c)
 *     SHFormatResMessageArgAlloc @ 0x18041FFB8 (SHFormatResMessageArgAlloc.c)
 */

__int64 __fastcall CAutoplayDialog::_PopulateUIForDeviceStage(
        CAutoplayDialog *this,
        IAutoplayDeviceHandler *pDeviceHandler)
{
  int Instance; // ebx
  wchar_t *pszIconLocation; // [rsp+30h] [rbp-20h] BYREF
  wchar_t *pszAction; // [rsp+38h] [rbp-18h] BYREF
  wchar_t *pszLabel; // [rsp+40h] [rbp-10h] BYREF
  Microsoft::WRL::ComPtr<IAutoplayHandler> spTakeNoActionHandler; // [rsp+80h] [rbp+30h] BYREF
  wchar_t *pszGroupLabel; // [rsp+88h] [rbp+38h] BYREF

  Instance = SHFormatResMessageArgAlloc((HINSTANCE__ *)&CLSID_OpenControlPanel, 9913, &pszGroupLabel);
  if ( Instance >= 0 )
  {
    spTakeNoActionHandler.ptr_ = 0LL;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&spTakeNoActionHandler);
    Instance = CoCreateInstance(
                 &CLSID_AutoplayHandler,
                 0LL,
                 3u,
                 &GUID_d38d6ad9_8a0f_4d03_9a5b_cb3ca657a39f,
                 (LPVOID *)&spTakeNoActionHandler.ptr_);
    if ( Instance >= 0 )
    {
      Instance = spTakeNoActionHandler.ptr_->Initialize(spTakeNoActionHandler.ptr_, L"MSDoDxp");
      if ( Instance >= 0 )
      {
        Instance = spTakeNoActionHandler.ptr_->SetDevicePath(spTakeNoActionHandler.ptr_, this->_pszDeviceID);
        if ( Instance >= 0 )
        {
          Instance = pDeviceHandler->GetLabel(pDeviceHandler, &pszLabel);
          if ( Instance >= 0 )
          {
            Instance = SHFormatResMessageArgAlloc((HINSTANCE__ *)&CLSID_OpenControlPanel, 9928, &pszAction, pszLabel);
            if ( Instance >= 0 )
            {
              Instance = spTakeNoActionHandler.ptr_->SetAction(spTakeNoActionHandler.ptr_, pszAction);
              if ( Instance >= 0 )
              {
                Instance = pDeviceHandler->GetIconLocation(pDeviceHandler, &pszIconLocation);
                if ( Instance >= 0 )
                {
                  Instance = spTakeNoActionHandler.ptr_->SetIconLocation(spTakeNoActionHandler.ptr_, pszIconLocation);
                  if ( Instance >= 0 )
                    Instance = CAutoPlayHandlerChooser::AddHandlerToNewGroup(
                                 this,
                                 spTakeNoActionHandler.ptr_,
                                 pszGroupLabel,
                                 GROUPID_RECOMMENDED);
                  CoTaskMemFree(pszIconLocation);
                }
              }
              CoTaskMemFree(pszAction);
            }
            CoTaskMemFree(pszLabel);
          }
        }
      }
    }
    LocalFree(pszGroupLabel);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&spTakeNoActionHandler);
    if ( Instance >= 0 )
    {
      Instance = SHFormatResMessageArgAlloc((HINSTANCE__ *)&CLSID_OpenControlPanel, 9904, &pszGroupLabel);
      if ( Instance >= 0 )
      {
        spTakeNoActionHandler.ptr_ = 0LL;
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&spTakeNoActionHandler);
        Instance = CoCreateInstance(
                     &CLSID_AutoplayHandler,
                     0LL,
                     3u,
                     &GUID_d38d6ad9_8a0f_4d03_9a5b_cb3ca657a39f,
                     (LPVOID *)&spTakeNoActionHandler.ptr_);
        if ( Instance >= 0 )
        {
          Instance = spTakeNoActionHandler.ptr_->Initialize(spTakeNoActionHandler.ptr_, L"MSTakeNoAction");
          if ( Instance >= 0 )
          {
            Instance = spTakeNoActionHandler.ptr_->SetDevicePath(spTakeNoActionHandler.ptr_, this->_pszDeviceID);
            if ( Instance >= 0 )
              Instance = CAutoPlayHandlerChooser::AddHandlerToNewGroup(
                           this,
                           spTakeNoActionHandler.ptr_,
                           pszGroupLabel,
                           GROUPID_OTHER);
          }
        }
        LocalFree(pszGroupLabel);
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&spTakeNoActionHandler);
        if ( Instance >= 0 )
          CAutoPlayHandlerChooser::SelectHandler(this, 0LL);
      }
    }
  }
  return (unsigned int)Instance;
}
