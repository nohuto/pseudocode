/*
 * XREFs of ?_ValidatePersistedLocationForMode@CPickerController@@IEAAJPEAUIShellItem@@@Z @ 0x18033BCFC
 * Callers:
 *     ?v_DetermineInitialNavigationLocation@CFilePickerController@@MEAAXXZ @ 0x180353A60 (-v_DetermineInitialNavigationLocation@CFilePickerController@@MEAAXXZ.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007CD4 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x18002D668 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800564AC (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 *     ?DoesPropertyStoreMatchCondition@@YAHPEAUIPropertyStore@@PEAUICondition@@HPEAUIQueryContinue@@@Z @ 0x180335CD4 (-DoesPropertyStoreMatchCondition@@YAHPEAUIPropertyStore@@PEAUICondition@@HPEAUIQueryContinue@@@Z.c)
 *     ?IShellItem_IsApp@@YA_NPEAUIShellItem@@@Z @ 0x1803376AC (-IShellItem_IsApp@@YA_NPEAUIShellItem@@@Z.c)
 *     ?IsItemUnderStorageProvider@@YA_NPEAUIShellItem@@PEBG@Z @ 0x180337784 (-IsItemUnderStorageProvider@@YA_NPEAUIShellItem@@PEBG@Z.c)
 *     ?IsSkyDriveAvailable@@YA_NXZ @ 0x180337A98 (-IsSkyDriveAvailable@@YA_NXZ.c)
 *     ?_GetConditionForFileTypes@CPickerController@@AEAAJW4PICKER_TYPE@@PEAPEAUICondition@@@Z @ 0x18033A6E4 (-_GetConditionForFileTypes@CPickerController@@AEAAJW4PICKER_TYPE@@PEAPEAUICondition@@@Z.c)
 *     ?_GetExtensionListItemPropertyStoreForAppItem@@YAJPEAUIShellItem@@PEBGAEBU_GUID@@PEAPEAX@Z @ 0x18033A924 (-_GetExtensionListItemPropertyStoreForAppItem@@YAJPEAUIShellItem@@PEBGAEBU_GUID@@PEAPEAX@Z.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall CPickerController::_ValidatePersistedLocationForMode(
        CPickerController *this,
        IShellItem *psiPersistedLocation)
{
  const PICKER_PARAMETERS *pParams; // rax
  PICKER_TYPE type; // ebx
  IExtensionListItem *v7; // r8
  const wchar_t *v8; // rdx
  int ExtensionListItemPropertyStoreForAppItem; // ebx
  PICKER_TYPE v10; // edx
  int ConditionForFileTypes; // eax
  const _GUID *v12; // r8
  IQueryContinue *v13; // r9
  HRESULT v14; // r9d
  unsigned int v15; // edx
  int v16; // eax
  HRESULT v17; // r9d
  unsigned int v18; // edx
  const wchar_t *v19; // rdx
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short> > persistedPath; // [rsp+28h] [rbp-18h] BYREF
  void *retaddr; // [rsp+58h] [rbp+18h]
  Microsoft::WRL::ComPtr<ICondition> spcFileTypesFilter; // [rsp+70h] [rbp+30h] BYREF
  Microsoft::WRL::ComPtr<IPropertyStore> sppsPersistedLocation; // [rsp+78h] [rbp+38h] BYREF

  if ( !IShellItem_IsApp(psiPersistedLocation) )
  {
    memset(&persistedPath, 0, sizeof(persistedPath));
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&persistedPath);
    persistedPath._cchStringData = -1LL;
    persistedPath._cchStringDataCapacity = -1LL;
    v16 = psiPersistedLocation->GetDisplayName(psiPersistedLocation, SIGDN_FILESYSPATH, (wchar_t **)&persistedPath);
    ExtensionListItemPropertyStoreForAppItem = v16;
    if ( v16 >= 0 )
    {
      if ( PathFileExistsW(persistedPath._pszStringData) )
      {
        if ( !IsItemUnderStorageProvider(psiPersistedLocation, v19) || IsSkyDriveAvailable() )
        {
          Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&persistedPath);
          return 0LL;
        }
        ExtensionListItemPropertyStoreForAppItem = -2147467259;
        v18 = 825;
      }
      else
      {
        ExtensionListItemPropertyStoreForAppItem = -2147024894;
        v18 = 820;
      }
      v17 = ExtensionListItemPropertyStoreForAppItem;
    }
    else
    {
      v17 = v16;
      v18 = 819;
    }
    wil::details::in1diag3::Return_Hr(retaddr, v18, "shell\\twinui\\picker\\controller.cpp", v17);
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&persistedPath);
    return (unsigned int)ExtensionListItemPropertyStoreForAppItem;
  }
  pParams = this->_pParams;
  if ( (pParams->selectionModeFlags & 0x10) != 0 )
    return 2147500037LL;
  if ( pParams->type <= (unsigned int)PICKER_TYPE_SAVE )
  {
    sppsPersistedLocation.ptr_ = 0LL;
    type = this->_pParams->type;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&sppsPersistedLocation);
    v8 = L"Windows.FileOpenPicker";
    if ( type )
      v8 = L"Windows.FileSavePicker";
    ExtensionListItemPropertyStoreForAppItem = _GetExtensionListItemPropertyStoreForAppItem(
                                                 psiPersistedLocation,
                                                 v8,
                                                 v7,
                                                 (void **)&sppsPersistedLocation.ptr_);
    if ( ExtensionListItemPropertyStoreForAppItem < 0 )
      goto LABEL_14;
    spcFileTypesFilter.ptr_ = 0LL;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&spcFileTypesFilter);
    ConditionForFileTypes = CPickerController::_GetConditionForFileTypes(this, v10, &spcFileTypesFilter.ptr_);
    ExtensionListItemPropertyStoreForAppItem = ConditionForFileTypes;
    if ( ConditionForFileTypes < 0 )
    {
      v14 = ConditionForFileTypes;
      v15 = 807;
LABEL_13:
      wil::details::in1diag3::Return_Hr(retaddr, v15, "shell\\twinui\\picker\\controller.cpp", v14);
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&spcFileTypesFilter);
LABEL_14:
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&sppsPersistedLocation);
      return (unsigned int)ExtensionListItemPropertyStoreForAppItem;
    }
    if ( spcFileTypesFilter.ptr_
      && !(unsigned int)DoesPropertyStoreMatchCondition(sppsPersistedLocation.ptr_, spcFileTypesFilter.ptr_, v12, v13) )
    {
      ExtensionListItemPropertyStoreForAppItem = -2147467259;
      v14 = -2147467259;
      v15 = 811;
      goto LABEL_13;
    }
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&spcFileTypesFilter);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&sppsPersistedLocation);
  }
  return 0LL;
}
