/*
 * XREFs of ?v_DetermineInitialNavigationLocation@CFilePickerController@@MEAAXXZ @ 0x180385860
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18000CBC8 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x18000E314 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x18006145C (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ??4?$ComPtr@UIDWriteTextFormat@@@WRL@Microsoft@@QEAAAEAV012@PEAUIDWriteTextFormat@@@Z @ 0x1800DD84C (--4-$ComPtr@UIDWriteTextFormat@@@WRL@Microsoft@@QEAAAEAV012@PEAUIDWriteTextFormat@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 *     ??$As@UIShellItem2@@@?$ComPtr@UIShellItem@@@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@UIShellItem2@@@WRL@Microsoft@@@Details@12@@Z @ 0x180208430 (--$As@UIShellItem2@@@-$ComPtr@UIShellItem@@@WRL@Microsoft@@QEBAJV-$ComPtrRef@V-$ComPtr@UIShellIt.c)
 *     ?GetLibraryAncestor@@YAJPEAUIShellItem@@HPEAPEAU1@@Z @ 0x18036A034 (-GetLibraryAncestor@@YAJPEAUIShellItem@@HPEAPEAU1@@Z.c)
 *     ?_MapFolderToPreferredLocation@CPickerController@@IEAAJPEAUIShellItem@@PEAPEAU2@@Z @ 0x18036E660 (-_MapFolderToPreferredLocation@CPickerController@@IEAAJPEAUIShellItem@@PEAPEAU2@@Z.c)
 *     ?_ValidateInitialLocation@CPickerController@@IEAAJXZ @ 0x18036EF2C (-_ValidateInitialLocation@CPickerController@@IEAAJXZ.c)
 *     ?_ValidatePersistedLocationForMode@CPickerController@@IEAAJPEAUIShellItem@@@Z @ 0x18036F078 (-_ValidatePersistedLocationForMode@CPickerController@@IEAAJPEAUIShellItem@@@Z.c)
 *     BindCtx_CreateWithObjectParam_3 @ 0x180377A7C (BindCtx_CreateWithObjectParam_3.c)
 *     ?GetPickerOverrideFolder@CFilePickerController@@AEAAJPEAPEAUIShellItem@@@Z @ 0x18037A5EC (-GetPickerOverrideFolder@CFilePickerController@@AEAAJPEAPEAUIShellItem@@@Z.c)
 *     ?ShouldNavigateToFolder@NamespaceRestrictionHelper@@QEAAJPEAUIShellItem@@PEA_N@Z @ 0x180383D10 (-ShouldNavigateToFolder@NamespaceRestrictionHelper@@QEAAJPEAUIShellItem@@PEA_N@Z.c)
 *     ?_ShouldShowAppList@CFilePickerController@@AEAA_NXZ @ 0x180385634 (-_ShouldShowAppList@CFilePickerController@@AEAA_NXZ.c)
 *     ?GetLastLocation@CPickerStatePersistence@@QEAAJPEAPEAUIShellItem@@@Z @ 0x180386FA8 (-GetLastLocation@CPickerStatePersistence@@QEAAJPEAPEAUIShellItem@@@Z.c)
 *     ?GetShouldNavPaneShowLibrariesFromRegistry@@YAHXZ @ 0x180474E14 (-GetShouldNavPaneShowLibrariesFromRegistry@@YAHXZ.c)
 */

// Hidden C++ exception states: #wind=6
void __fastcall CFilePickerController::v_DetermineInitialNavigationLocation(CFilePickerController *this)
{
  Microsoft::WRL::ComPtr<IDXGIDevice1> *p_m_dXGIDevice; // rbx
  unsigned int i; // esi
  IShellItemArray *ptr; // rbx
  IKnownFolderManager *v5; // rbx
  IBindCtx *v6; // rdx
  wchar_t *psz; // rax
  IAppLayoutItem *v8; // rdx
  Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,IApplicationHost,IPickerPrivate> *v9; // rbx
  int v10; // esi
  CFilePickerController *v11; // rcx
  int v12; // edx
  int v13; // esi
  CPickerController *v14; // rcx
  Microsoft::WRL::ComPtr<IShellItem> shellItem; // [rsp+30h] [rbp-38h] BYREF
  __int64 v16; // [rsp+38h] [rbp-30h]
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short> > appId; // [rsp+40h] [rbp-28h] BYREF
  IUnknown *shouldNavigate; // [rsp+A0h] [rbp+38h] BYREF
  NamespaceRestrictionHelper namespaceRestrictionHelper; // [rsp+A8h] [rbp+40h] BYREF
  Microsoft::WRL::ComPtr<IShellItemArray> appExtensionArray; // [rsp+B0h] [rbp+48h] BYREF
  Microsoft::WRL::ComPtr<IBindCtx> bindContext; // [rsp+B8h] [rbp+50h] BYREF

  v16 = -2LL;
  if ( LOBYTE(this->_gitMarshalBindCtx._spAgileReference.ptr_) )
  {
    p_m_dXGIDevice = &this[-1].m_dXGIDevice;
    if ( CFilePickerController::_ShouldShowAppList((CFilePickerController *)((char *)this - 48)) )
    {
      appExtensionArray.ptr_ = 0LL;
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&appExtensionArray);
      if ( ((int (__fastcall *)(Microsoft::WRL::ComPtr<IDXGIDevice1> *, Microsoft::WRL::ComPtr<IShellItemArray> *))p_m_dXGIDevice->ptr_[14].__vftable)(
             p_m_dXGIDevice,
             &appExtensionArray) >= 0 )
      {
        LODWORD(shouldNavigate) = 0;
        if ( appExtensionArray.ptr_->GetCount(appExtensionArray.ptr_, (unsigned int *)&shouldNavigate) >= 0 )
        {
          for ( i = 0; i < (unsigned int)shouldNavigate; ++i )
          {
            shellItem.ptr_ = 0LL;
            ptr = appExtensionArray.ptr_;
            Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&shellItem);
            if ( ptr->GetItemAt(ptr, i, &shellItem.ptr_) >= 0 )
            {
              namespaceRestrictionHelper.m_knownFolderManager.ptr_ = 0LL;
              if ( (int)Microsoft::WRL::ComPtr<IShellItem>::As<IShellItem2>(
                          &shellItem,
                          (Microsoft::WRL::Details::ComPtrRef<Microsoft::WRL::ComPtr<IShellItem2> >)&namespaceRestrictionHelper) >= 0 )
              {
                memset(&appId, 0, sizeof(appId));
                v5 = namespaceRestrictionHelper.m_knownFolderManager.ptr_;
                Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&appId);
                appId._cchStringData = -1LL;
                appId._cchStringDataCapacity = -1LL;
                if ( v5->__vftable[1].FolderIdToCsidl(v5, &PKEY_AppUserModel_ID.fmtid, (int *)&appId) >= 0
                  && CompareStringOrdinal(appId._pszStringData, -1, (LPCWCH)this->m_lastUsedShellView.ptr_, -1, 1) == 2 )
                {
                  bindContext.ptr_ = 0LL;
                  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&bindContext);
                  if ( (int)BindCtx_CreateWithObjectParam_3(L"BindApplicationAsFolder", v6, &bindContext.ptr_) >= 0
                    && ((int (__fastcall *)(IKnownFolderManager *, IBindCtx *))namespaceRestrictionHelper.m_knownFolderManager.ptr_->Redirect)(
                         namespaceRestrictionHelper.m_knownFolderManager.ptr_,
                         bindContext.ptr_) >= 0 )
                  {
                    Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&this->Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,IApplicationHost,IPickerPrivate>);
                    namespaceRestrictionHelper.m_knownFolderManager.ptr_->QueryInterface(
                      namespaceRestrictionHelper.m_knownFolderManager.ptr_,
                      &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe,
                      (void **)&this->Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::Implements<Microsoft::WRL::RuntimeClassFlags<2>,IFilePickerInternal,IShellItemFilter,IFileDialogEvents,ICompositionManager,ICachedFileUpdaterHost>,CPickerController>::Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,Microsoft::WRL::Implements<Microsoft::WRL::RuntimeClassFlags<2>,IFilePickerInternal,IShellItemFilter,IFileDialogEvents,ICompositionManager,ICachedFileUpdaterHost>,CPickerController>::Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,0,Microsoft::WRL::Implements<Microsoft::WRL::RuntimeClassFlags<2>,IFilePickerInternal,IShellItemFilter,IFileDialogEvents,ICompositionManager,ICachedFileUpdaterHost>,CPickerController>::Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,CPickerController>::CPickerController::Microsoft::WRL::Implements<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::ChainInterfaces<ICommDlgBrowser3,ICommDlgBrowser2,ICommDlgBrowser,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>,Microsoft::WRL::Implements<Microsoft::WRL::RuntimeClassFlags<2>,IServiceProvider,IPickerController,IAppInstanceViewCache>,Microsoft::WRL::Implements<Microsoft::WRL::RuntimeClassFlags<2>,IBrowserSettings,IPickerInternal,IEnumerationBlockOptions>,Microsoft::WRL::Implements<Microsoft::WRL::RuntimeClassFlags<2>,IPackageExecutionStateChangeNotification,IApplicationStateChangeHandler,ISortHintProvider,IApplicationHost,IPickerPrivate> >::Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,Microsoft::WRL::ChainInterfaces<ICommDlgBrowser3,ICommDlgBrowser2,ICommDlgBrowser,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>,Microsoft::WRL::Implements<Microsoft::WRL::RuntimeClassFlags<2>,IServiceProvider,IPickerController,IAppInstanceViewCache>,Microsoft::WRL::Implements<Microsoft::WRL::RuntimeClassFlags<2>,IBrowserSettings,IPickerInternal,IEnumerationBlockOptions>,Microsoft::WRL::Implements<Microsoft::WRL::RuntimeClassFlags<2>,IPackageExecutionStateChangeNotification,IApplicationStateChangeHandler,ISortHintProvider,IApplicationHost,IPickerPrivate> >::Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,Microsoft::WRL::Implements<Microsoft::WRL::RuntimeClassFlags<2>,IServiceProvider,IPickerController,IAppInstanceViewCache>,Microsoft::WRL::Implements<Microsoft::WRL::RuntimeClassFlags<2>,IBrowserSettings,IPickerInternal,IEnumerationBlockOptions>,Microsoft::WRL::Implements<Microsoft::WRL::RuntimeClassFlags<2>,IPackageExecutionStateChangeNotification,IApplicationStateChangeHandler,ISortHintProvider,IApplicationHost,IPickerPrivate> >::Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,Microsoft::WRL::Implements<Microsoft::WRL::RuntimeClassFlags<2>,IBrowserSettings,IPickerInternal,IEnumerationBlockOptions>,Microsoft::WRL::Implements<Microsoft::WRL::RuntimeClassFlags<2>,IPackageExecutionStateChangeNotification,IApplicationStateChangeHandler,ISortHintProvider,IApplicationHost,IPickerPrivate> >::Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,Microsoft::WRL::Implements<Microsoft::WRL::RuntimeClassFlags<2>,IPackageExecutionStateChangeNotification,IApplicationStateChangeHandler,ISortHintProvider,IApplicationHost,IPickerPrivate> >::Microsoft::WRL::Implements<Microsoft::WRL::RuntimeClassFlags<2>,IPackageExecutionStateChangeNotification,IApplicationStateChangeHandler,ISortHintProvider,IApplicationHost,IPickerPrivate>::Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,IPackageExecutionStateChangeNotification,IApplicationStateChangeHandler,ISortHintProvider,IApplicationHost,IPickerPrivate>::Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,IApplicationStateChangeHandler,ISortHintProvider,IApplicationHost,IPickerPrivate>::Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,ISortHintProvider,IApplicationHost,IPickerPrivate>::Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,IApplicationHost,IPickerPrivate>::IApplicationHost::IUnknown::__vftable);
                  }
                  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&bindContext);
                }
                Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&appId);
              }
              Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&namespaceRestrictionHelper);
            }
            Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&shellItem);
          }
        }
      }
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&appExtensionArray);
      return;
    }
  }
  psz = this->_pickerStatePersistence._spszAppId._psz;
  v8 = (IAppLayoutItem *)*((_QWORD *)psz + 7);
  if ( v8 )
  {
    v9 = &this->Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,IApplicationHost,IPickerPrivate>;
    Microsoft::WRL::ComPtr<IDWriteTextFormat>::operator=(
      (Microsoft::WRL::ComPtr<IAppLayoutItem> *)&this->Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,IApplicationHost,IPickerPrivate>,
      v8);
    LOBYTE(this->_pickerStatePersistence._spszSettingsIdentifier._psz) = 1;
    v10 = 0;
    goto LABEL_24;
  }
  if ( *((_QWORD *)psz + 10)
    && (v9 = &this->Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,IApplicationHost,IPickerPrivate>,
        Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&this->Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,IApplicationHost,IPickerPrivate>),
        v10 = (*(__int64 (__fastcall **)(_QWORD, Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,IApplicationHost,IPickerPrivate> *))(**((_QWORD **)this->_pickerStatePersistence._spszAppId._psz + 10) + 32LL))(
                *((_QWORD *)this->_pickerStatePersistence._spszAppId._psz + 10),
                &this->Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,IApplicationHost,IPickerPrivate>),
        v10 >= 0)
    || (v9 = &this->Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,IApplicationHost,IPickerPrivate>,
        Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&this->Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,IApplicationHost,IPickerPrivate>),
        CPickerStatePersistence::GetLastLocation(
          (CPickerStatePersistence *)&this->_spszPackageFamilyName,
          (IShellItem **)&this->Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,IApplicationHost,IPickerPrivate>) >= 0)
    && (v10 = CPickerController::_ValidatePersistedLocationForMode(
                (CPickerController *)this,
                (IShellItem *)v9->IApplicationHost::IUnknown::__vftable),
        v10 >= 0) )
  {
LABEL_24:
    namespaceRestrictionHelper.m_knownFolderManager.ptr_ = 0LL;
    if ( (int)NamespaceRestrictionHelper::ShouldNavigateToFolder(
                &namespaceRestrictionHelper,
                (IShellItem *)v9->IApplicationHost::IUnknown::__vftable,
                (bool *)&shouldNavigate) >= 0
      && !(_BYTE)shouldNavigate )
    {
      Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)v9);
      v10 = -2147467259;
    }
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&namespaceRestrictionHelper);
    if ( v10 >= 0 )
      goto LABEL_29;
  }
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)v9);
  if ( (int)CFilePickerController::GetPickerOverrideFolder(v11, (IShellItem **)v9) < 0 )
  {
LABEL_34:
    Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)v9);
    Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)v9);
    CPickerController::_MapFolderToPreferredLocation(
      v14,
      *((IShellItem **)this->_pickerStatePersistence._spszAppId._psz + 8),
      (IShellItem **)v9);
    return;
  }
LABEL_29:
  v13 = CPickerController::_ValidateInitialLocation((CPickerController *)this);
  if ( v13 < 0 )
    goto LABEL_34;
  if ( (int)GetLibraryAncestor((IShellItem *)v9->IApplicationHost::IUnknown::__vftable, v12, &shouldNavigate) >= 0 )
  {
    shouldNavigate->Release(shouldNavigate);
    if ( !GetShouldNavPaneShowLibrariesFromRegistry() )
    {
      Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)v9);
      v13 = -2147467259;
    }
  }
  if ( v13 < 0 )
    goto LABEL_34;
}
