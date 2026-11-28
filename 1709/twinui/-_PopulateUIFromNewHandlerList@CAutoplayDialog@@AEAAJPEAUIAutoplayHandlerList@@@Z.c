/*
 * XREFs of ?_PopulateUIFromNewHandlerList@CAutoplayDialog@@AEAAJPEAUIAutoplayHandlerList@@@Z @ 0x1801C2F1C
 * Callers:
 *     ?_CheckForNewHandlers@CAutoplayDialog@@AEAAJH@Z @ 0x1801C1AE4 (-_CheckForNewHandlers@CAutoplayDialog@@AEAAJH@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18000CBC8 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 *     ?AddHandlerGroup@CAutoPlayHandlerChooser@@MEAAJPEAUIAutoplayHandlerList@@PEAGW4tag_GROUPIDS@@@Z @ 0x1801B99D0 (-AddHandlerGroup@CAutoPlayHandlerChooser@@MEAAJPEAUIAutoplayHandlerList@@PEAGW4tag_GROUPIDS@@@Z.c)
 *     ?AddHandlerToNewGroup@CAutoPlayHandlerChooser@@MEAAJPEAUIAutoplayHandler@@PEAGW4tag_GROUPIDS@@@Z @ 0x1801B9B40 (-AddHandlerToNewGroup@CAutoPlayHandlerChooser@@MEAAJPEAUIAutoplayHandler@@PEAGW4tag_GROUPIDS@@@Z.c)
 *     ?RemoveAllGroups@CAutoPlayHandlerChooser@@MEAAJXZ @ 0x1801BB520 (-RemoveAllGroups@CAutoPlayHandlerChooser@@MEAAJXZ.c)
 *     ?_SetDevicePathFromDeviceHandler@CAutoplayDialog@@AEAAJPEAUIAutoplayHandler@@@Z @ 0x1801C4128 (-_SetDevicePathFromDeviceHandler@CAutoplayDialog@@AEAAJPEAUIAutoplayHandler@@@Z.c)
 *     SHFormatResMessageArgAlloc @ 0x180480BD4 (SHFormatResMessageArgAlloc.c)
 */

__int64 __fastcall CAutoplayDialog::_PopulateUIFromNewHandlerList(CAutoplayDialog *this, IAutoplayHandlerList *pList)
{
  int Instance; // ebx
  int v5; // eax
  Microsoft::WRL::ComPtr<IAutoplayHandler> spDefaultHandler; // [rsp+60h] [rbp+30h] BYREF
  wchar_t *pszGroupLabel; // [rsp+68h] [rbp+38h] BYREF

  CAutoPlayHandlerChooser::RemoveAllGroups(this);
  Instance = SHFormatResMessageArgAlloc((HINSTANCE__ *)&LInf, 9905, &pszGroupLabel);
  if ( Instance >= 0 )
  {
    spDefaultHandler.ptr_ = 0LL;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&spDefaultHandler);
    Instance = CoCreateInstance(
                 &CLSID_AutoplayHandler,
                 0LL,
                 3u,
                 &GUID_d38d6ad9_8a0f_4d03_9a5b_cb3ca657a39f,
                 (LPVOID *)&spDefaultHandler.ptr_);
    if ( Instance >= 0 )
    {
      Instance = spDefaultHandler.ptr_->Initialize(spDefaultHandler.ptr_, this->_pszInvokeHandler);
      if ( Instance >= 0 )
      {
        v5 = this->_pDeviceHandler
           ? CAutoplayDialog::_SetDevicePathFromDeviceHandler(this, spDefaultHandler.ptr_)
           : spDefaultHandler.ptr_->SetDevicePath(spDefaultHandler.ptr_, this->_pszDeviceID);
        Instance = v5;
        if ( v5 >= 0 )
          Instance = CAutoPlayHandlerChooser::AddHandlerToNewGroup(
                       this,
                       spDefaultHandler.ptr_,
                       pszGroupLabel,
                       GROUPID_DEFAULT);
      }
    }
    LocalFree(pszGroupLabel);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&spDefaultHandler);
    if ( Instance >= 0 )
    {
      Instance = SHFormatResMessageArgAlloc((HINSTANCE__ *)&LInf, 9906, &pszGroupLabel);
      if ( Instance >= 0 )
      {
        Instance = CAutoPlayHandlerChooser::AddHandlerGroup(this, pList, pszGroupLabel, GROUPID_NEWHANDLERS);
        LocalFree(pszGroupLabel);
      }
    }
  }
  return (unsigned int)Instance;
}
