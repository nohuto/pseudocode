/*
 * XREFs of ?_ValidatePersistedLocationForMode@CPickerController@@IEAAJPEAUIShellItem@@@Z @ 0x18033AEDC
 * Callers:
 *     ?v_DetermineInitialNavigationLocation@CFilePickerController@@MEAAXXZ @ 0x180352BF0 (-v_DetermineInitialNavigationLocation@CFilePickerController@@MEAAXXZ.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007A34 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18003C1A0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x1800730D8 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     _guard_dispatch_icall_nop @ 0x1800CC530 (_guard_dispatch_icall_nop.c)
 *     ?DoesPropertyStoreMatchCondition@@YAHPEAUIPropertyStore@@PEAUICondition@@HPEAUIQueryContinue@@@Z @ 0x180334EB4 (-DoesPropertyStoreMatchCondition@@YAHPEAUIPropertyStore@@PEAUICondition@@HPEAUIQueryContinue@@@Z.c)
 *     ?IShellItem_IsApp@@YA_NPEAUIShellItem@@@Z @ 0x18033688C (-IShellItem_IsApp@@YA_NPEAUIShellItem@@@Z.c)
 *     ?IsItemUnderStorageProvider@@YA_NPEAUIShellItem@@PEBG@Z @ 0x180336964 (-IsItemUnderStorageProvider@@YA_NPEAUIShellItem@@PEBG@Z.c)
 *     ?IsSkyDriveAvailable@@YA_NXZ @ 0x180336C78 (-IsSkyDriveAvailable@@YA_NXZ.c)
 *     ?_GetConditionForFileTypes@CPickerController@@AEAAJW4PICKER_TYPE@@PEAPEAUICondition@@@Z @ 0x1803398C4 (-_GetConditionForFileTypes@CPickerController@@AEAAJW4PICKER_TYPE@@PEAPEAUICondition@@@Z.c)
 *     ?_GetExtensionListItemPropertyStoreForAppItem@@YAJPEAUIShellItem@@PEBGAEBU_GUID@@PEAPEAX@Z @ 0x180339B04 (-_GetExtensionListItemPropertyStoreForAppItem@@YAJPEAUIShellItem@@PEBGAEBU_GUID@@PEAPEAX@Z.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall CPickerController::_ValidatePersistedLocationForMode(CPickerController *this, struct IShellItem *a2)
{
  __int64 v4; // rax
  int v6; // ebx
  const struct _GUID *v7; // r8
  const unsigned __int16 *v8; // rdx
  unsigned int ExtensionListItemPropertyStoreForAppItem; // ebx
  __int64 v10; // rdx
  int ConditionForFileTypes; // eax
  struct CONDITIONEVALPROPS *v12; // r8
  struct IQueryContinue *v13; // r9
  __int64 v14; // r9
  __int64 v15; // rdx
  int v16; // eax
  unsigned __int64 v17; // r9
  __int64 v18; // rdx
  const unsigned __int16 *v19; // rdx
  LPCWSTR pszPath; // [rsp+28h] [rbp-18h] BYREF
  __int64 v21; // [rsp+30h] [rbp-10h]
  __int64 v22; // [rsp+38h] [rbp-8h]
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+18h]
  struct ICondition *v24; // [rsp+70h] [rbp+30h] BYREF
  struct IPropertyStore *v25; // [rsp+78h] [rbp+38h] BYREF

  if ( !IShellItem_IsApp(a2) )
  {
    pszPath = 0LL;
    v21 = 0LL;
    v22 = 0LL;
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&pszPath);
    v21 = -1LL;
    v22 = -1LL;
    v16 = ((__int64 (__fastcall *)(struct IShellItem *, __int64, LPCWSTR *))a2->lpVtbl->GetDisplayName)(
            a2,
            2147844096LL,
            &pszPath);
    ExtensionListItemPropertyStoreForAppItem = v16;
    if ( v16 >= 0 )
    {
      if ( PathFileExistsW(pszPath) )
      {
        if ( !IsItemUnderStorageProvider(a2, v19) || IsSkyDriveAvailable() )
        {
          Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&pszPath);
          return 0LL;
        }
        ExtensionListItemPropertyStoreForAppItem = -2147467259;
        v18 = 825LL;
      }
      else
      {
        ExtensionListItemPropertyStoreForAppItem = -2147024894;
        v18 = 820LL;
      }
      v17 = ExtensionListItemPropertyStoreForAppItem;
    }
    else
    {
      v17 = (unsigned int)v16;
      v18 = 819LL;
    }
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v18,
      (__int64)"shell\\twinui\\picker\\controller.cpp",
      (const char *)v17);
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&pszPath);
    return ExtensionListItemPropertyStoreForAppItem;
  }
  v4 = *((_QWORD *)this + 32);
  if ( (*(_BYTE *)(v4 + 12) & 0x10) != 0 )
    return 2147500037LL;
  if ( *(_DWORD *)v4 <= 1u )
  {
    v25 = 0LL;
    v6 = **((_DWORD **)this + 32);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v25);
    v8 = L"Windows.FileOpenPicker";
    if ( v6 )
      v8 = L"Windows.FileSavePicker";
    ExtensionListItemPropertyStoreForAppItem = _GetExtensionListItemPropertyStoreForAppItem(a2, v8, v7, (void **)&v25);
    if ( (ExtensionListItemPropertyStoreForAppItem & 0x80000000) != 0 )
      goto LABEL_14;
    v24 = 0LL;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v24);
    ConditionForFileTypes = CPickerController::_GetConditionForFileTypes((__int64)this, v10, &v24);
    ExtensionListItemPropertyStoreForAppItem = ConditionForFileTypes;
    if ( ConditionForFileTypes < 0 )
    {
      v14 = (unsigned int)ConditionForFileTypes;
      v15 = 807LL;
LABEL_13:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)v15,
        (__int64)"shell\\twinui\\picker\\controller.cpp",
        (const char *)v14);
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v24);
LABEL_14:
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v25);
      return ExtensionListItemPropertyStoreForAppItem;
    }
    if ( v24 && !(unsigned int)DoesPropertyStoreMatchCondition(v25, v24, v12, v13) )
    {
      ExtensionListItemPropertyStoreForAppItem = -2147467259;
      v14 = 2147500037LL;
      v15 = 811LL;
      goto LABEL_13;
    }
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v24);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v25);
  }
  return 0LL;
}
