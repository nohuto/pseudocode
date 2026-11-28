/*
 * XREFs of ?_MakeDefault@CImmersiveOpenWithUI@@AEAAXPEAVElement@DirectUI@@@Z @ 0x180273EE4
 * Callers:
 *     ?InvokeSelected@CImmersiveOpenWithUI@@AEAAXPEAUElementData@1@@Z @ 0x18026D8F4 (-InvokeSelected@CImmersiveOpenWithUI@@AEAAXPEAUElementData@1@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007CD4 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?reset@?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@QEAAXPEAG@Z @ 0x180053194 (-reset@-$unique_storage@U-$resource_policy@PEAGP6AXPEAX@Z$1-CoTaskMemFree@@YAX0@ZU-$integral_con.c)
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 *     ?FindExtensionInfoForAppUriHandlers@CImmersiveOpenWithUI@@AEAAJPEAPEAU?$IVectorView@PEAVExtensionInfo@Launch@Internal@System@Windows@@@Collections@Foundation@Windows@@@Z @ 0x18026C92C (-FindExtensionInfoForAppUriHandlers@CImmersiveOpenWithUI@@AEAAJPEAPEAU-$IVectorView@PEAVExtensio.c)
 *     ?GetItem@?$CSimpleHashTable@PEAVElement@DirectUI@@PEAUElementData@CImmersiveOpenWithUI@@V?$CDefaultHashPolicy@PEAVElement@DirectUI@@@@V?$CDefaultKeyCompare@PEAVElement@DirectUI@@@@VCDefaultResizePolicy@@VCDefaultRehashPolicy@@@@QEBAJAEBQEAVElement@DirectUI@@AEAPEAUElementData@CImmersiveOpenWithUI@@@Z @ 0x18026D0E0 (-GetItem@-$CSimpleHashTable@PEAVElement@DirectUI@@PEAUElementData@CImmersiveOpenWithUI@@V-$CDefa.c)
 *     ?IsDefaultBrowserTile@CImmersiveOpenWithUI@@CA_NPEAVElement@DirectUI@@@Z @ 0x18026DCA4 (-IsDefaultBrowserTile@CImmersiveOpenWithUI@@CA_NPEAVElement@DirectUI@@@Z.c)
 *     ?ReportUsageToService@?$Feature@U__WilFeatureTraits_Feature_AppUriHandlerWildcardSupport@@@wil@@CAX_NW4ReportingKind@2@_K@Z @ 0x18026F1C0 (-ReportUsageToService@-$Feature@U__WilFeatureTraits_Feature_AppUriHandlerWildcardSupport@@@wil@@.c)
 *     ?ShouldRegisteredAppUriHandlerBeDisabled@CImmersiveOpenWithUI@@AEAA_NPEAUHSTRING__@@0@Z @ 0x18026FB40 (-ShouldRegisteredAppUriHandlerBeDisabled@CImmersiveOpenWithUI@@AEAA_NPEAUHSTRING__@@0@Z.c)
 *     ?TryGetProgIdFromHandler@CImmersiveOpenWithUI@@AEAAJPEAUIAssocHandler@@PEAPEAG@Z @ 0x1802705F8 (-TryGetProgIdFromHandler@CImmersiveOpenWithUI@@AEAAJPEAUIAssocHandler@@PEAPEAG@Z.c)
 *     SetDefaultAssociationForAssocHandler @ 0x180400F3C (SetDefaultAssociationForAssocHandler.c)
 */

void __fastcall CImmersiveOpenWithUI::_MakeDefault(CImmersiveOpenWithUI *this, DirectUI::Element *pe)
{
  ASSOC_MAKE_DEFAULT_FLAGS v4; // edx
  wil::ReportingKind v5; // edx
  bool v6; // cl
  unsigned __int64 v7; // r8
  unsigned int v8; // r8d
  unsigned int i; // r14d
  Windows::Foundation::Collections::IVectorView<Windows::System::Internal::Launch::ExtensionInfo *> *ptr; // rbx
  wchar_t *m_ptr; // rbx
  wchar_t *v12; // rbx
  IAppUrlDefaults *v13; // rdi
  PCWSTR StringRawBuffer; // rbx
  PCWSTR v15; // rax
  CImmersiveOpenWithUI *v16; // rcx
  unsigned int v17; // edi
  Windows::Foundation::Collections::IVectorView<Windows::System::Internal::Launch::ExtensionInfo *> *v18; // rbx
  HSTRING__ *hstr; // rbx
  HSTRING__ *v20; // rbx
  wchar_t *v21; // rbx
  const wchar_t *v22; // rax
  IAppUrlDefaults *v23; // rbx
  PCWSTR v24; // rax
  __int64 v25; // r9
  unsigned int j; // r14d
  Windows::Foundation::Collections::IVectorView<Windows::System::Internal::Launch::ExtensionInfo *> *v27; // rbx
  Windows::System::Internal::Launch::IExtensionInfo *v28; // rbx
  Windows::System::Internal::Launch::IExtensionInfo *v29; // rbx
  wchar_t *v30; // rbx
  const wchar_t *v31; // rax
  CImmersiveOpenWithUI *v32; // rcx
  IAppUrlDefaults *v33; // rdi
  PCWSTR v34; // rbx
  PCWSTR v35; // rax
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVectorView<Windows::System::Internal::Launch::ExtensionInfo *> > handlerList; // [rsp+30h] [rbp-30h] BYREF
  Microsoft::WRL::Wrappers::HString host; // [rsp+38h] [rbp-28h] BYREF
  wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (__cdecl*)(void *),&CoTaskMemFree,wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t> > > selectedProgId; // [rsp+40h] [rbp-20h] BYREF
  Microsoft::WRL::ComPtr<IAppUrlDefaults> appUrlDefaults; // [rsp+48h] [rbp-18h] BYREF
  Microsoft::WRL::ComPtr<Windows::System::Internal::Launch::IExtensionInfo> handlerInfo; // [rsp+50h] [rbp-10h] BYREF
  CRawTouchProcessor::DeviceInfo *handlerCount; // [rsp+90h] [rbp+30h] BYREF
  DirectUI::Element *key; // [rsp+98h] [rbp+38h] BYREF
  Microsoft::WRL::Wrappers::HString progId; // [rsp+A0h] [rbp+40h] BYREF
  Microsoft::WRL::Wrappers::HString selectedHost; // [rsp+A8h] [rbp+48h] BYREF

  key = pe;
  if ( (this->_openwithflags & 0x10) != 0 )
  {
    appUrlDefaults.ptr_ = 0LL;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&appUrlDefaults);
    if ( CoCreateInstance(
           &CLSID_AppUrlDefaults,
           0LL,
           1u,
           &GUID_7bd0775a_6b34_4a94_9465_81963c09d4ba,
           (LPVOID *)&appUrlDefaults.ptr_) >= 0 )
    {
      wil::Feature<__WilFeatureTraits_Feature_AppUriHandlerWildcardSupport>::ReportUsageToService(v6, v5, v7);
      handlerList.ptr_ = 0LL;
      LODWORD(handlerCount) = 0;
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&handlerList);
      if ( (int)CImmersiveOpenWithUI::FindExtensionInfoForAppUriHandlers(this, &handlerList.ptr_, v8) >= 0
        && handlerList.ptr_->get_Size(handlerList.ptr_, (unsigned int *)&handlerCount) >= 0 )
      {
        if ( CImmersiveOpenWithUI::IsDefaultBrowserTile(pe) )
        {
          for ( i = 0; i < (unsigned int)handlerCount; ++i )
          {
            ptr = handlerList.ptr_;
            selectedProgId.m_ptr = 0LL;
            selectedHost.hstr_ = 0LL;
            progId.hstr_ = 0LL;
            Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&selectedProgId);
            if ( ptr->GetAt(ptr, i, (Windows::System::Internal::Launch::IExtensionInfo **)&selectedProgId) >= 0 )
            {
              m_ptr = selectedProgId.m_ptr;
              WindowsDeleteString(selectedHost.hstr_);
              selectedHost.hstr_ = 0LL;
              if ( (*(int (__fastcall **)(wchar_t *, Microsoft::WRL::Wrappers::HString *))(*(_QWORD *)m_ptr + 152LL))(
                     m_ptr,
                     &selectedHost) >= 0 )
              {
                v12 = selectedProgId.m_ptr;
                WindowsDeleteString(progId.hstr_);
                progId.hstr_ = 0LL;
                if ( (*(int (__fastcall **)(wchar_t *, Microsoft::WRL::Wrappers::HString *))(*(_QWORD *)v12 + 56LL))(
                       v12,
                       &progId) >= 0 )
                {
                  v13 = appUrlDefaults.ptr_;
                  StringRawBuffer = WindowsGetStringRawBuffer(selectedHost.hstr_, 0LL);
                  v15 = WindowsGetStringRawBuffer(progId.hstr_, 0LL);
                  v13->SetAppUrlChoice(v13, v15, StringRawBuffer, 0);
                }
              }
            }
            WindowsDeleteString(progId.hstr_);
            progId.hstr_ = 0LL;
            WindowsDeleteString(selectedHost.hstr_);
            selectedHost.hstr_ = 0LL;
            Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&selectedProgId);
          }
        }
        else
        {
          selectedProgId.m_ptr = 0LL;
          selectedHost.hstr_ = 0LL;
          if ( (int)CSimpleHashTable<DirectUI::Element *,CImmersiveOpenWithUI::ElementData *,CDefaultHashPolicy<DirectUI::Element *>,CDefaultKeyCompare<DirectUI::Element *>,CDefaultResizePolicy,CDefaultRehashPolicy>::GetItem(
                      &this->_htElementData,
                      &key,
                      (CRawTouchProcessor::DeviceInfo **)&progId) >= 0 )
          {
            wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>::reset(
              &selectedProgId,
              0LL);
            if ( (int)CImmersiveOpenWithUI::TryGetProgIdFromHandler(
                        v16,
                        *(IAssocHandler **)progId.hstr_,
                        &selectedProgId.m_ptr) >= 0 )
            {
              v17 = 0;
              if ( (_DWORD)handlerCount )
              {
                while ( 1 )
                {
                  v18 = handlerList.ptr_;
                  host.hstr_ = 0LL;
                  progId.hstr_ = 0LL;
                  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&host);
                  if ( v18->GetAt(v18, v17, (Windows::System::Internal::Launch::IExtensionInfo **)&host) >= 0 )
                  {
                    hstr = host.hstr_;
                    WindowsDeleteString(selectedHost.hstr_);
                    selectedHost.hstr_ = 0LL;
                    if ( (*(int (__fastcall **)(HSTRING__ *, Microsoft::WRL::Wrappers::HString *))(*(_QWORD *)hstr
                                                                                                 + 152LL))(
                           hstr,
                           &selectedHost) >= 0 )
                    {
                      v20 = host.hstr_;
                      WindowsDeleteString(progId.hstr_);
                      progId.hstr_ = 0LL;
                      if ( (*(int (__fastcall **)(HSTRING__ *, Microsoft::WRL::Wrappers::HString *))(*(_QWORD *)v20 + 56LL))(
                             v20,
                             &progId) >= 0 )
                      {
                        v21 = selectedProgId.m_ptr;
                        v22 = WindowsGetStringRawBuffer(progId.hstr_, 0LL);
                        if ( CompareStringOrdinal(v22, -1, v21, -1, 1) == 2 )
                          break;
                      }
                    }
                  }
                  WindowsDeleteString(progId.hstr_);
                  progId.hstr_ = 0LL;
                  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&host);
                  if ( ++v17 >= (unsigned int)handlerCount )
                    goto LABEL_25;
                }
                v23 = appUrlDefaults.ptr_;
                v24 = WindowsGetStringRawBuffer(selectedHost.hstr_, 0LL);
                LOBYTE(v25) = 1;
                v23->SetAppUrlChoice(v23, selectedProgId.m_ptr, v24, v25);
                WindowsDeleteString(progId.hstr_);
                progId.hstr_ = 0LL;
                Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&host);
              }
            }
          }
LABEL_25:
          for ( j = 0; j < (unsigned int)handlerCount; ++j )
          {
            v27 = handlerList.ptr_;
            handlerInfo.ptr_ = 0LL;
            host.hstr_ = 0LL;
            progId.hstr_ = 0LL;
            Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&handlerInfo);
            if ( v27->GetAt(v27, j, &handlerInfo.ptr_) >= 0 )
            {
              v28 = handlerInfo.ptr_;
              WindowsDeleteString(host.hstr_);
              host.hstr_ = 0LL;
              if ( v28->get_UriSchemeOrFileExtensionOrHostName(v28, &host.hstr_) >= 0 )
              {
                v29 = handlerInfo.ptr_;
                WindowsDeleteString(progId.hstr_);
                progId.hstr_ = 0LL;
                if ( v29->get_ProgId(v29, &progId.hstr_) >= 0 )
                {
                  v30 = selectedProgId.m_ptr;
                  v31 = WindowsGetStringRawBuffer(progId.hstr_, 0LL);
                  if ( CompareStringOrdinal(v31, -1, v30, -1, 1) != 2 )
                  {
                    if ( CImmersiveOpenWithUI::ShouldRegisteredAppUriHandlerBeDisabled(
                           v32,
                           selectedHost.hstr_,
                           host.hstr_) )
                    {
                      v33 = appUrlDefaults.ptr_;
                      v34 = WindowsGetStringRawBuffer(selectedHost.hstr_, 0LL);
                      v35 = WindowsGetStringRawBuffer(progId.hstr_, 0LL);
                      v33->SetAppUrlChoice(v33, v35, v34, 0);
                    }
                  }
                }
              }
            }
            WindowsDeleteString(progId.hstr_);
            progId.hstr_ = 0LL;
            WindowsDeleteString(host.hstr_);
            host.hstr_ = 0LL;
            Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&handlerInfo);
          }
          WindowsDeleteString(selectedHost.hstr_);
          selectedHost.hstr_ = 0LL;
          if ( selectedProgId.m_ptr )
            CoTaskMemFree(selectedProgId.m_ptr);
        }
      }
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&handlerList);
    }
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&appUrlDefaults);
  }
  else if ( (int)CSimpleHashTable<DirectUI::Element *,CImmersiveOpenWithUI::ElementData *,CDefaultHashPolicy<DirectUI::Element *>,CDefaultKeyCompare<DirectUI::Element *>,CDefaultResizePolicy,CDefaultRehashPolicy>::GetItem(
                   &this->_htElementData,
                   &key,
                   &handlerCount) >= 0 )
  {
    SetDefaultAssociationForAssocHandler(
      this->_spszTypeId._pszStringData,
      v4,
      (IAssocHandler *)handlerCount->pbPreParsedData._obj);
  }
}
