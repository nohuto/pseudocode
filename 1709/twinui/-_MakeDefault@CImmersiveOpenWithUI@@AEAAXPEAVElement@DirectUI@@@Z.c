/*
 * XREFs of ?_MakeDefault@CImmersiveOpenWithUI@@AEAAXPEAVElement@DirectUI@@@Z @ 0x180280F9C
 * Callers:
 *     ?InvokeSelected@CImmersiveOpenWithUI@@AEAAXPEAUElementData@1@@Z @ 0x18027B2C4 (-InvokeSelected@CImmersiveOpenWithUI@@AEAAXPEAUElementData@1@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18000CBC8 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?reset@?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAG$0A@$$T@details@wil@@@details@wil@@QEAAXPEAG@Z @ 0x1800695E8 (-reset@-$unique_storage@U-$resource_policy@PEAGP6AXPEAX@Z$1-CoTaskMemFree@@YAX0@ZU-$integral_con.c)
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 *     ??$As@UIAssocHandlerMakeDefault@@@?$ComPtr@UIAssocHandler@@@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@UIAssocHandlerMakeDefault@@@WRL@Microsoft@@@Details@12@@Z @ 0x1802781D0 (--$As@UIAssocHandlerMakeDefault@@@-$ComPtr@UIAssocHandler@@@WRL@Microsoft@@QEBAJV-$ComPtrRef@V-$.c)
 *     ?FindExtensionInfoForAppUriHandlers@CImmersiveOpenWithUI@@AEAAJPEAPEAU?$IVectorView@PEAVExtensionInfo@Launch@Internal@System@Windows@@@Collections@Foundation@Windows@@@Z @ 0x18027A584 (-FindExtensionInfoForAppUriHandlers@CImmersiveOpenWithUI@@AEAAJPEAPEAU-$IVectorView@PEAVExtensio.c)
 *     ?GetItem@?$CSimpleHashTable@PEAVElement@DirectUI@@PEAUElementData@CImmersiveOpenWithUI@@V?$CDefaultHashPolicy@PEAVElement@DirectUI@@@@V?$CDefaultKeyCompare@PEAVElement@DirectUI@@@@VCDefaultResizePolicy@@VCDefaultRehashPolicy@@@@QEBAJAEBQEAVElement@DirectUI@@AEAPEAUElementData@CImmersiveOpenWithUI@@@Z @ 0x18027ABDC (-GetItem@-$CSimpleHashTable@PEAVElement@DirectUI@@PEAUElementData@CImmersiveOpenWithUI@@V-$CDefa.c)
 *     ?IsDefaultBrowserTile@CImmersiveOpenWithUI@@CA_NPEAVElement@DirectUI@@@Z @ 0x18027B614 (-IsDefaultBrowserTile@CImmersiveOpenWithUI@@CA_NPEAVElement@DirectUI@@@Z.c)
 *     ?ReportUsageToService@?$Feature@U__WilFeatureTraits_Feature_AppUriHandlerWildcardSupport@@@wil@@CAX_NW4ReportingKind@2@_K@Z @ 0x18027C820 (-ReportUsageToService@-$Feature@U__WilFeatureTraits_Feature_AppUriHandlerWildcardSupport@@@wil@@.c)
 *     ?ShouldRegisteredAppUriHandlerBeDisabled@CImmersiveOpenWithUI@@AEAA_NPEAUHSTRING__@@0@Z @ 0x18027D0F8 (-ShouldRegisteredAppUriHandlerBeDisabled@CImmersiveOpenWithUI@@AEAA_NPEAUHSTRING__@@0@Z.c)
 *     ?TryGetProgIdFromHandler@CImmersiveOpenWithUI@@AEAAJPEAUIAssocHandler@@PEAPEAG@Z @ 0x18027DA98 (-TryGetProgIdFromHandler@CImmersiveOpenWithUI@@AEAAJPEAUIAssocHandler@@PEAPEAG@Z.c)
 */

void __fastcall CImmersiveOpenWithUI::_MakeDefault(CImmersiveOpenWithUI *this, DirectUI::Element *pe)
{
  wil::ReportingKind v4; // edx
  bool v5; // cl
  unsigned __int64 v6; // r8
  unsigned int v7; // r8d
  unsigned int i; // r15d
  Windows::Foundation::Collections::IVectorView<Windows::System::Internal::Launch::ExtensionInfo *> *ptr; // rbx
  wchar_t *m_ptr; // rbx
  wchar_t *v11; // rbx
  IAppUrlDefaults *v12; // rdi
  PCWSTR StringRawBuffer; // rbx
  PCWSTR v14; // rax
  CImmersiveOpenWithUI *v15; // rcx
  unsigned int v16; // edi
  Windows::Foundation::Collections::IVectorView<Windows::System::Internal::Launch::ExtensionInfo *> *v17; // rbx
  HSTRING__ *hstr; // rbx
  HSTRING__ *v19; // rbx
  wchar_t *v20; // rbx
  const wchar_t *v21; // rax
  IAppUrlDefaults *v22; // rbx
  PCWSTR v23; // rax
  __int64 v24; // r9
  unsigned int j; // r15d
  Windows::Foundation::Collections::IVectorView<Windows::System::Internal::Launch::ExtensionInfo *> *v26; // rbx
  Windows::System::Internal::Launch::IExtensionInfo *v27; // rbx
  Windows::System::Internal::Launch::IExtensionInfo *v28; // rbx
  wchar_t *v29; // rbx
  const wchar_t *v30; // rax
  CImmersiveOpenWithUI *v31; // rcx
  IAppUrlDefaults *v32; // rdi
  PCWSTR v33; // rbx
  PCWSTR v34; // rax
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVectorView<Windows::System::Internal::Launch::ExtensionInfo *> > handlerList; // [rsp+30h] [rbp-30h] BYREF
  Microsoft::WRL::Wrappers::HString host; // [rsp+38h] [rbp-28h] BYREF
  wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (__cdecl*)(void *),&CoTaskMemFree,wistd::integral_constant<unsigned __int64,0>,unsigned short *,0,std::nullptr_t> > > selectedProgId; // [rsp+40h] [rbp-20h] BYREF
  Microsoft::WRL::ComPtr<IAppUrlDefaults> appUrlDefaults; // [rsp+48h] [rbp-18h] BYREF
  Microsoft::WRL::ComPtr<Windows::System::Internal::Launch::IExtensionInfo> handlerInfo; // [rsp+50h] [rbp-10h] BYREF
  Microsoft::WRL::ComPtr<ITaskService> handlerCount; // [rsp+90h] [rbp+30h] BYREF
  DirectUI::Element *key; // [rsp+98h] [rbp+38h] BYREF
  Microsoft::WRL::Wrappers::HString progId; // [rsp+A0h] [rbp+40h] BYREF
  Microsoft::WRL::Wrappers::HString selectedHost; // [rsp+A8h] [rbp+48h] BYREF

  key = pe;
  if ( (this->_openwithflags & 0x10) != 0 )
  {
    appUrlDefaults.ptr_ = 0LL;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&appUrlDefaults);
    if ( CoCreateInstance(
           &CLSID_AppUrlDefaults,
           0LL,
           1u,
           &GUID_7bd0775a_6b34_4a94_9465_81963c09d4ba,
           (LPVOID *)&appUrlDefaults.ptr_) >= 0 )
    {
      wil::Feature<__WilFeatureTraits_Feature_AppUriHandlerWildcardSupport>::ReportUsageToService(v5, v4, v6);
      handlerList.ptr_ = 0LL;
      LODWORD(handlerCount.ptr_) = 0;
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&handlerList);
      if ( (int)CImmersiveOpenWithUI::FindExtensionInfoForAppUriHandlers(this, &handlerList.ptr_, v7) >= 0
        && handlerList.ptr_->get_Size(handlerList.ptr_, (unsigned int *)&handlerCount) >= 0 )
      {
        if ( CImmersiveOpenWithUI::IsDefaultBrowserTile(pe) )
        {
          for ( i = 0; i < LODWORD(handlerCount.ptr_); ++i )
          {
            ptr = handlerList.ptr_;
            selectedProgId.m_ptr = 0LL;
            selectedHost.hstr_ = 0LL;
            progId.hstr_ = 0LL;
            Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&selectedProgId);
            if ( ptr->GetAt(ptr, i, (Windows::System::Internal::Launch::IExtensionInfo **)&selectedProgId) >= 0 )
            {
              m_ptr = selectedProgId.m_ptr;
              WindowsDeleteString(selectedHost.hstr_);
              selectedHost.hstr_ = 0LL;
              if ( (*(int (__fastcall **)(wchar_t *, Microsoft::WRL::Wrappers::HString *))(*(_QWORD *)m_ptr + 152LL))(
                     m_ptr,
                     &selectedHost) >= 0 )
              {
                v11 = selectedProgId.m_ptr;
                WindowsDeleteString(progId.hstr_);
                progId.hstr_ = 0LL;
                if ( (*(int (__fastcall **)(wchar_t *, Microsoft::WRL::Wrappers::HString *))(*(_QWORD *)v11 + 56LL))(
                       v11,
                       &progId) >= 0 )
                {
                  v12 = appUrlDefaults.ptr_;
                  StringRawBuffer = WindowsGetStringRawBuffer(selectedHost.hstr_, 0LL);
                  v14 = WindowsGetStringRawBuffer(progId.hstr_, 0LL);
                  v12->SetAppUrlChoice(v12, v14, StringRawBuffer, 0);
                }
              }
            }
            WindowsDeleteString(progId.hstr_);
            progId.hstr_ = 0LL;
            WindowsDeleteString(selectedHost.hstr_);
            selectedHost.hstr_ = 0LL;
            Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&selectedProgId);
          }
        }
        else
        {
          selectedProgId.m_ptr = 0LL;
          selectedHost.hstr_ = 0LL;
          if ( (int)CSimpleHashTable<DirectUI::Element *,CImmersiveOpenWithUI::ElementData *,CDefaultHashPolicy<DirectUI::Element *>,CDefaultKeyCompare<DirectUI::Element *>,CDefaultResizePolicy,CDefaultRehashPolicy>::GetItem(
                      &this->_htElementData,
                      (IApplicationView *const *)&key,
                      (CImmersiveOpenWithUI::ElementData **)&progId) >= 0 )
          {
            wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,0,std::nullptr_t>>::reset(
              &selectedProgId,
              0LL);
            if ( (int)CImmersiveOpenWithUI::TryGetProgIdFromHandler(
                        v15,
                        *(IAssocHandler **)progId.hstr_,
                        &selectedProgId.m_ptr) >= 0 )
            {
              v16 = 0;
              if ( LODWORD(handlerCount.ptr_) )
              {
                while ( 1 )
                {
                  v17 = handlerList.ptr_;
                  host.hstr_ = 0LL;
                  progId.hstr_ = 0LL;
                  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&host);
                  if ( v17->GetAt(v17, v16, (Windows::System::Internal::Launch::IExtensionInfo **)&host) >= 0 )
                  {
                    hstr = host.hstr_;
                    WindowsDeleteString(selectedHost.hstr_);
                    selectedHost.hstr_ = 0LL;
                    if ( (*(int (__fastcall **)(HSTRING__ *, Microsoft::WRL::Wrappers::HString *))(*(_QWORD *)hstr
                                                                                                 + 152LL))(
                           hstr,
                           &selectedHost) >= 0 )
                    {
                      v19 = host.hstr_;
                      WindowsDeleteString(progId.hstr_);
                      progId.hstr_ = 0LL;
                      if ( (*(int (__fastcall **)(HSTRING__ *, Microsoft::WRL::Wrappers::HString *))(*(_QWORD *)v19 + 56LL))(
                             v19,
                             &progId) >= 0 )
                      {
                        v20 = selectedProgId.m_ptr;
                        v21 = WindowsGetStringRawBuffer(progId.hstr_, 0LL);
                        if ( CompareStringOrdinal(v21, -1, v20, -1, 1) == 2 )
                          break;
                      }
                    }
                  }
                  WindowsDeleteString(progId.hstr_);
                  progId.hstr_ = 0LL;
                  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&host);
                  if ( ++v16 >= LODWORD(handlerCount.ptr_) )
                    goto LABEL_27;
                }
                v22 = appUrlDefaults.ptr_;
                v23 = WindowsGetStringRawBuffer(selectedHost.hstr_, 0LL);
                LOBYTE(v24) = 1;
                v22->SetAppUrlChoice(v22, selectedProgId.m_ptr, v23, v24);
                WindowsDeleteString(progId.hstr_);
                progId.hstr_ = 0LL;
                Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&host);
              }
            }
          }
LABEL_27:
          for ( j = 0; j < LODWORD(handlerCount.ptr_); ++j )
          {
            v26 = handlerList.ptr_;
            handlerInfo.ptr_ = 0LL;
            host.hstr_ = 0LL;
            progId.hstr_ = 0LL;
            Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&handlerInfo);
            if ( v26->GetAt(v26, j, &handlerInfo.ptr_) >= 0 )
            {
              v27 = handlerInfo.ptr_;
              WindowsDeleteString(host.hstr_);
              host.hstr_ = 0LL;
              if ( v27->get_UriSchemeOrFileExtensionOrHostName(v27, &host.hstr_) >= 0 )
              {
                v28 = handlerInfo.ptr_;
                WindowsDeleteString(progId.hstr_);
                progId.hstr_ = 0LL;
                if ( v28->get_ProgId(v28, &progId.hstr_) >= 0 )
                {
                  v29 = selectedProgId.m_ptr;
                  v30 = WindowsGetStringRawBuffer(progId.hstr_, 0LL);
                  if ( CompareStringOrdinal(v30, -1, v29, -1, 1) != 2 )
                  {
                    if ( CImmersiveOpenWithUI::ShouldRegisteredAppUriHandlerBeDisabled(
                           v31,
                           selectedHost.hstr_,
                           host.hstr_) )
                    {
                      v32 = appUrlDefaults.ptr_;
                      v33 = WindowsGetStringRawBuffer(selectedHost.hstr_, 0LL);
                      v34 = WindowsGetStringRawBuffer(progId.hstr_, 0LL);
                      v32->SetAppUrlChoice(v32, v34, v33, 0);
                    }
                  }
                }
              }
            }
            WindowsDeleteString(progId.hstr_);
            progId.hstr_ = 0LL;
            WindowsDeleteString(host.hstr_);
            host.hstr_ = 0LL;
            Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&handlerInfo);
          }
          WindowsDeleteString(selectedHost.hstr_);
          selectedHost.hstr_ = 0LL;
          if ( selectedProgId.m_ptr )
            CoTaskMemFree(selectedProgId.m_ptr);
        }
      }
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&handlerList);
    }
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&appUrlDefaults);
  }
  else if ( (int)CSimpleHashTable<DirectUI::Element *,CImmersiveOpenWithUI::ElementData *,CDefaultHashPolicy<DirectUI::Element *>,CDefaultKeyCompare<DirectUI::Element *>,CDefaultResizePolicy,CDefaultRehashPolicy>::GetItem(
                   &this->_htElementData,
                   (IApplicationView *const *)&key,
                   (CImmersiveOpenWithUI::ElementData **)&progId) >= 0 )
  {
    handlerCount.ptr_ = 0LL;
    if ( (int)Microsoft::WRL::ComPtr<IAssocHandler>::As<IAssocHandlerMakeDefault>(
                (Microsoft::WRL::ComPtr<IAssocHandler> *)progId.hstr_,
                (Microsoft::WRL::Details::ComPtrRef<Microsoft::WRL::ComPtr<IAssocHandlerMakeDefault> >)&handlerCount) >= 0 )
      handlerCount.ptr_->GetTypeInfoCount(handlerCount.ptr_, (unsigned int *)1);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&handlerCount);
  }
}
