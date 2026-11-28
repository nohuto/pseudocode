/*
 * XREFs of ?GetPCSettingsCommandStringFromItem@@YAJW4PCSettingsValueType@PCSetting@@PEAUIShellItem2@@PEAPEAG@Z @ 0x18042EC00
 * Callers:
 *     ?GetSettingDataFromSuggestionItem@LoggerHelpers@@YAJPEAUIItem@@PEAPEAG1@Z @ 0x1801C6C90 (-GetSettingDataFromSuggestionItem@LoggerHelpers@@YAJPEAUIItem@@PEAPEAG1@Z.c)
 *     ?GetItemHistoryIdentity@@YAJPEBGPEAUIShellItem@@W4GETPROPERTYSTOREFLAGS@@PEAPEAGPEAW4ConnectedSearchHistoryType@@@Z @ 0x18042B858 (-GetItemHistoryIdentity@@YAJPEBGPEAUIShellItem@@W4GETPROPERTYSTOREFLAGS@@PEAPEAGPEAW4ConnectedSe.c)
 *     ?_GetHashFromConnectedSearchSuggestion@@YAJPEBG0AEBVCPropertyStoreHelper@@PEAPEAG@Z @ 0x18042D680 (-_GetHashFromConnectedSearchSuggestion@@YAJPEBG0AEBVCPropertyStoreHelper@@PEAPEAG@Z.c)
 * Callees:
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x18002D668 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?InitializeFormat@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJPEBGZZ @ 0x180081AD4 (-InitializeFormat@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJ.c)
 *     __security_check_cookie @ 0x1800AE180 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 *     ?GetPCSettingsFormatString@@YAPEBGW4PCSettingsValueType@PCSetting@@W4PCSettingsFormatType@2@@Z @ 0x18042EE94 (-GetPCSettingsFormatString@@YAPEBGW4PCSettingsValueType@PCSetting@@W4PCSettingsFormatType@2@@Z.c)
 */

__int64 __fastcall GetPCSettingsCommandStringFromItem(
        PCSetting::PCSettingsValueType valueType,
        IShellItem2 *psi2,
        wchar_t **ppszCommand)
{
  int v6; // ebx
  IShellItem2_vtbl *v7; // rax
  __int64 v8; // rcx
  __int64 v9; // rax
  char v10; // r14
  IShellItem2_vtbl *v11; // rax
  int v12; // eax
  wchar_t *PCSettingsFormatString; // rax
  HRESULT v14; // eax
  IShellItem2_vtbl *v15; // rax
  int v16; // eax
  wchar_t *v17; // rax
  HRESULT v18; // eax
  wchar_t *v19; // rax
  wchar_t *v20; // rax
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short> > spszCommand; // [rsp+20h] [rbp-59h] BYREF
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short> > spszPageID; // [rsp+38h] [rbp-41h] BYREF
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short> > spszSettingID; // [rsp+50h] [rbp-29h] BYREF
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short> > spszGroupID; // [rsp+68h] [rbp-11h] BYREF
  _GUID clsidHostID; // [rsp+80h] [rbp+7h] BYREF

  *ppszCommand = 0LL;
  v6 = psi2->GetCLSID(psi2, &PKEY_Setting_HostID, &clsidHostID);
  if ( v6 == -2147023728 )
  {
    v6 = 0;
    clsidHostID = PCSetting::HostID::PCSettings;
  }
  if ( v6 >= 0 )
  {
    memset(&spszPageID, 0, sizeof(spszPageID));
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&spszPageID);
    v7 = psi2->__vftable;
    spszPageID._cchStringData = -1LL;
    spszPageID._cchStringDataCapacity = -1LL;
    v6 = v7->GetString(psi2, &PKEY_Setting_PageID, &spszPageID._pszStringData);
    if ( v6 < 0 )
    {
LABEL_28:
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&spszPageID);
      return (unsigned int)v6;
    }
    memset(&spszCommand, 0, sizeof(spszCommand));
    v8 = *(_QWORD *)&clsidHostID.Data1 - *(_QWORD *)&PCSetting::HostID::ClassicCPL.Data1;
    if ( *(_QWORD *)&clsidHostID.Data1 == *(_QWORD *)&PCSetting::HostID::ClassicCPL.Data1 )
      v8 = *(_QWORD *)clsidHostID.Data4 - *(_QWORD *)PCSetting::HostID::ClassicCPL.Data4;
    if ( !v8 )
      goto LABEL_11;
    v9 = *(_QWORD *)&clsidHostID.Data1 - *(_QWORD *)&PCSetting::HostID::ClassicCPLName.Data1;
    if ( *(_QWORD *)&clsidHostID.Data1 == *(_QWORD *)&PCSetting::HostID::ClassicCPLName.Data1 )
      v9 = *(_QWORD *)clsidHostID.Data4 - *(_QWORD *)PCSetting::HostID::ClassicCPLName.Data4;
    v10 = 0;
    if ( !v9 )
LABEL_11:
      v10 = 1;
    memset(&spszSettingID, 0, sizeof(spszSettingID));
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&spszSettingID);
    v11 = psi2->__vftable;
    spszSettingID._cchStringData = -1LL;
    spszSettingID._cchStringDataCapacity = -1LL;
    v12 = v11->GetString(psi2, &PKEY_Setting_SettingID, &spszSettingID._pszStringData);
    v6 = v12;
    if ( v10 )
    {
      if ( v12 == -2147023728 )
      {
        PCSettingsFormatString = (wchar_t *)GetPCSettingsFormatString(valueType, Page);
        v14 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::InitializeFormat(
                &spszCommand,
                PCSettingsFormatString,
                spszPageID._pszStringData);
LABEL_24:
        v6 = v14;
LABEL_25:
        if ( v6 >= 0 )
        {
          *ppszCommand = spszCommand._pszStringData;
          memset(&spszCommand, 0, sizeof(spszCommand));
        }
        goto LABEL_27;
      }
LABEL_22:
      if ( v12 < 0 )
      {
LABEL_27:
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&spszSettingID);
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&spszCommand);
        goto LABEL_28;
      }
      v20 = (wchar_t *)GetPCSettingsFormatString(valueType, Setting);
      v14 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::InitializeFormat(
              &spszCommand,
              v20,
              spszPageID._pszStringData,
              spszSettingID._pszStringData);
      goto LABEL_24;
    }
    if ( v12 != -2147023728 )
      goto LABEL_22;
    memset(&spszGroupID, 0, sizeof(spszGroupID));
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&spszGroupID);
    v15 = psi2->__vftable;
    spszGroupID._cchStringData = -1LL;
    spszGroupID._cchStringDataCapacity = -1LL;
    v16 = v15->GetString(psi2, &PKEY_Setting_GroupID, &spszGroupID._pszStringData);
    v6 = v16;
    if ( v16 == -2147023728 )
    {
      v17 = (wchar_t *)GetPCSettingsFormatString(valueType, Page);
      v18 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::InitializeFormat(
              &spszCommand,
              v17,
              spszPageID._pszStringData);
    }
    else
    {
      if ( v16 < 0 )
      {
LABEL_21:
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&spszGroupID);
        goto LABEL_25;
      }
      v19 = (wchar_t *)GetPCSettingsFormatString(valueType, Group);
      v18 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::InitializeFormat(
              &spszCommand,
              v19,
              spszPageID._pszStringData,
              spszGroupID._pszStringData);
    }
    v6 = v18;
    goto LABEL_21;
  }
  return (unsigned int)v6;
}
