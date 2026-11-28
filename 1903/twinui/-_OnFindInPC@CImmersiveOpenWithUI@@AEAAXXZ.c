/*
 * XREFs of ?_OnFindInPC@CImmersiveOpenWithUI@@AEAAXXZ @ 0x1802746DC
 * Callers:
 *     ?OnListenedEvent@CImmersiveOpenWithUI@@UEAAXPEAVElement@DirectUI@@PEAUEvent@3@@Z @ 0x18026E650 (-OnListenedEvent@CImmersiveOpenWithUI@@UEAAXPEAVElement@DirectUI@@PEAUEvent@3@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007CD4 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     McTemplateU0 @ 0x1800870C0 (McTemplateU0.c)
 *     ?SHProcessMessagesUntilEventsEx@@YAKPEAUHWND__@@PEAPEAXKKKK@Z @ 0x1800908FC (-SHProcessMessagesUntilEventsEx@@YAKPEAUHWND__@@PEAPEAXKKKK@Z.c)
 *     __security_check_cookie @ 0x1800AE180 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 *     ?_AllowMakeDefault@CImmersiveOpenWithUI@@AEAA_NW4OPENWITH_STORETILE@1@@Z @ 0x180270744 (-_AllowMakeDefault@CImmersiveOpenWithUI@@AEAA_NW4OPENWITH_STORETILE@1@@Z.c)
 *     ?_FindAssocHandlerByExe@CImmersiveOpenWithUI@@AEAAJPEAVElement@DirectUI@@PEBGPEAPEAUIAssocHandler@@@Z @ 0x180272B08 (-_FindAssocHandlerByExe@CImmersiveOpenWithUI@@AEAAJPEAVElement@DirectUI@@PEBGPEAPEAUIAssocHandle.c)
 *     ?_UpdateForceDownloadIfRequired@CImmersiveOpenWithUI@@AEAAXAEBV?$ComPtr@UIAssocHandler@@@WRL@Microsoft@@@Z @ 0x180275288 (-_UpdateForceDownloadIfRequired@CImmersiveOpenWithUI@@AEAAXAEBV-$ComPtr@UIAssocHandler@@@WRL@Mic.c)
 *     SetDefaultAssociationForAssocHandler @ 0x180400F3C (SetDefaultAssociationForAssocHandler.c)
 */

void __fastcall CImmersiveOpenWithUI::_OnFindInPC(CImmersiveOpenWithUI *this)
{
  HWND__ *v2; // rcx
  char v3; // r12
  unsigned int v4; // esi
  _DWORD *Children; // rax
  _DWORD *v6; // rbx
  int v7; // r15d
  _DWORD *v8; // rdx
  LPWSTR FileNameW; // rax
  ASSOC_MAKE_DEFAULT_FLAGS v10; // edx
  IShellItemArray *ptr; // rbx
  const _GUID *v12; // r8
  DWORD pHandle; // [rsp+20h] [rbp-60h]
  Microsoft::WRL::ComPtr<IAssocHandler> spAssocHandler; // [rsp+30h] [rbp-50h] BYREF
  Microsoft::WRL::ComPtr<IDataObject> dataObj; // [rsp+38h] [rbp-48h] BYREF
  void *hThread; // [rsp+40h] [rbp-40h] BYREF
  DirectUI::Value *pv; // [rsp+48h] [rbp-38h] BYREF
  DirectUI::Element *rgpeSearch[4]; // [rsp+50h] [rbp-30h]

  if ( SHCreateThreadWithHandle(
         (LPTHREAD_START_ROUTINE)lambda_83011f812f3fc80fe9735dea86911626_::_lambda_invoker_cdecl_,
         this,
         0x860u,
         0LL,
         &hThread) )
  {
    SHProcessMessagesUntilEventsEx(v2, &hThread, 1u, 0xFFFFFFFF, pHandle, 0);
    CloseHandle(hThread);
  }
  if ( this->_szApp[0] )
  {
    v3 = 0;
    rgpeSearch[0] = this->m_defaultApp;
    v4 = 0;
    rgpeSearch[1] = this->m_msftFeaturedApp;
    rgpeSearch[2] = this->_peRecommendedApps;
    rgpeSearch[3] = this->_peOtherApps;
    spAssocHandler.ptr_ = 0LL;
    do
    {
      if ( v4 >= 4 )
        break;
      Children = (_DWORD *)DirectUI::Element::GetChildren(rgpeSearch[v4], &pv);
      v6 = Children;
      if ( Children )
      {
        v7 = 0;
        if ( (*Children & 0xFFFFFFF) != 0 )
        {
          while ( 1 )
          {
            Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&spAssocHandler);
            v8 = (*v6 & 0x10000000) != 0 ? (_DWORD *)*((_QWORD *)v6 + 1) : v6 + 2;
            if ( (int)CImmersiveOpenWithUI::_FindAssocHandlerByExe(
                        this,
                        *(DirectUI::Element **)&v8[2 * v7],
                        this->_szApp,
                        &spAssocHandler.ptr_) >= 0 )
              break;
            if ( ++v7 >= (*v6 & 0xFFFFFFFu) )
              goto LABEL_15;
          }
          v3 = 1;
        }
      }
LABEL_15:
      ++v4;
    }
    while ( !v3 );
    if ( !v3 )
    {
      FileNameW = PathFindFileNameW(this->_szApp);
      if ( (unsigned int)IsBlockedFromOpenWithBrowse(FileNameW) )
      {
        SHCreateThread(
          (LPTHREAD_START_ROUTINE)StaIfSupportedThreadPoolFactoryBase<CCachedFileUpdateManager,0>::v_InitializeObject,
          this,
          0x860u,
          (LPTHREAD_START_ROUTINE)lambda_5a5768e7851d5670cb17f2a994ecf84b_::_lambda_invoker_cdecl_);
LABEL_27:
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&spAssocHandler);
        return;
      }
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&spAssocHandler);
      if ( (int)SHCreateAssocHandler(8LL, this->_spszTypeId._pszStringData, this->_szApp, &spAssocHandler) < 0 )
        goto LABEL_27;
    }
    if ( CImmersiveOpenWithUI::_AllowMakeDefault(this, OW_STORETILE_NOT_SELECTED) )
      SetDefaultAssociationForAssocHandler(this->_spszTypeId._pszStringData, v10, spAssocHandler.ptr_);
    if ( (this->_openwithflags & 4) == 0 )
    {
      ptr = this->_items.ptr_;
      dataObj.ptr_ = 0LL;
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&dataObj);
      if ( ptr->BindToHandler(
             ptr,
             0LL,
             &BHID_DataObject,
             &GUID_0000010e_0000_0000_c000_000000000046,
             (void **)&dataObj.ptr_) >= 0 )
      {
        IUnknown_SetSite(
          spAssocHandler.ptr_,
          (IUnknown *)((unsigned __int64)&this->Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,IServiceProvider> & ((unsigned __int128)-(__int128)(unsigned __int64)this >> 64)));
        CImmersiveOpenWithUI::_UpdateForceDownloadIfRequired(this, &spAssocHandler);
        spAssocHandler.ptr_->Invoke(spAssocHandler.ptr_, dataObj.ptr_);
        IUnknown_SetSite(spAssocHandler.ptr_, 0LL);
        if ( (Microsoft_Windows_Immersive_ShellEnableBits[0] & 8) != 0 )
          McTemplateU0(&MICROSOFT_TWINUI_PUBLISHER_Context, &ImmersiveOpenWithUI_InvokeApp, v12);
      }
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&dataObj);
    }
    goto LABEL_27;
  }
}
