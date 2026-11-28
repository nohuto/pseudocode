/*
 * XREFs of ?_ValidatePersistedLocationForMode@CPickerController@@IEAAJPEAUIShellItem@@@Z @ 0x18036F078
 * Callers:
 *     ?v_DetermineInitialNavigationLocation@CFilePickerController@@MEAAXXZ @ 0x180385860 (-v_DetermineInitialNavigationLocation@CFilePickerController@@MEAAXXZ.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18000CBC8 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x18006145C (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18007BF14 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18007BF84 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 *     ?DoesPropertyStoreMatchCondition@@YAHPEAUIPropertyStore@@PEAUICondition@@HPEAUIQueryContinue@@@Z @ 0x1803692FC (-DoesPropertyStoreMatchCondition@@YAHPEAUIPropertyStore@@PEAUICondition@@HPEAUIQueryContinue@@@Z.c)
 *     ?IsItemUnderStorageProvider@@YA_NPEAUIShellItem@@PEBG@Z @ 0x18036ABD4 (-IsItemUnderStorageProvider@@YA_NPEAUIShellItem@@PEBG@Z.c)
 *     ?IsSkyDriveAvailable@@YA_NXZ @ 0x18036AED4 (-IsSkyDriveAvailable@@YA_NXZ.c)
 *     ?_GetConditionForFileTypes@CPickerController@@AEAAJW4PICKER_TYPE@@PEAPEAUICondition@@@Z @ 0x18036DB50 (-_GetConditionForFileTypes@CPickerController@@AEAAJW4PICKER_TYPE@@PEAPEAUICondition@@@Z.c)
 *     ?_GetExtensionListItemPropertyStoreForAppItem@@YAJPEAUIShellItem@@PEBGAEBU_GUID@@PEAPEAX@Z @ 0x18036DD74 (-_GetExtensionListItemPropertyStoreForAppItem@@YAJPEAUIShellItem@@PEBGAEBU_GUID@@PEAPEAX@Z.c)
 *     ?IShellItem_IsApp@@YA_NPEAUIShellItem@@@Z @ 0x18037B4B0 (-IShellItem_IsApp@@YA_NPEAUIShellItem@@@Z.c)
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
  HRESULT ExtensionListItemPropertyStoreForAppItem; // ebx
  PICKER_TYPE v10; // edx
  HRESULT ConditionForFileTypes; // eax
  int v12; // r8d
  IQueryContinue *v13; // r9
  HRESULT v14; // eax
  const wchar_t *v15; // rdx
  unsigned int v16; // edx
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
    v14 = psiPersistedLocation->GetDisplayName(psiPersistedLocation, SIGDN_FILESYSPATH, (wchar_t **)&persistedPath);
    ExtensionListItemPropertyStoreForAppItem = v14;
    if ( v14 >= 0 )
    {
      if ( PathFileExistsW(persistedPath._pszStringData) )
      {
        if ( !IsItemUnderStorageProvider(psiPersistedLocation, v15) || IsSkyDriveAvailable() )
        {
          Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&persistedPath);
          return 0LL;
        }
        ExtensionListItemPropertyStoreForAppItem = -2147467259;
        v16 = 824;
      }
      else
      {
        ExtensionListItemPropertyStoreForAppItem = -2147024894;
        v16 = 819;
      }
      wil::details::in1diag3::Return_Hr(
        retaddr,
        v16,
        "shell\\twinui\\picker\\controller.cpp",
        ExtensionListItemPropertyStoreForAppItem);
    }
    else
    {
      wil::details::in1diag3::Return_Hr_NoOriginate(retaddr, 0x332u, "shell\\twinui\\picker\\controller.cpp", v14);
    }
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
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&sppsPersistedLocation);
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
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&spcFileTypesFilter);
    ConditionForFileTypes = CPickerController::_GetConditionForFileTypes(this, v10, &spcFileTypesFilter.ptr_);
    ExtensionListItemPropertyStoreForAppItem = ConditionForFileTypes;
    if ( ConditionForFileTypes < 0 )
    {
      wil::details::in1diag3::Return_Hr_NoOriginate(
        retaddr,
        0x326u,
        "shell\\twinui\\picker\\controller.cpp",
        ConditionForFileTypes);
LABEL_13:
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&spcFileTypesFilter);
LABEL_14:
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&sppsPersistedLocation);
      return (unsigned int)ExtensionListItemPropertyStoreForAppItem;
    }
    if ( spcFileTypesFilter.ptr_
      && !(unsigned int)DoesPropertyStoreMatchCondition(sppsPersistedLocation.ptr_, spcFileTypesFilter.ptr_, v12, v13) )
    {
      ExtensionListItemPropertyStoreForAppItem = -2147467259;
      wil::details::in1diag3::Return_Hr(retaddr, 0x32Au, "shell\\twinui\\picker\\controller.cpp", -2147467259);
      goto LABEL_13;
    }
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&spcFileTypesFilter);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&sppsPersistedLocation);
  }
  return 0LL;
}
