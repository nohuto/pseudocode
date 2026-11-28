/*
 * XREFs of ?GetPCSettingsCommandStringFromItem@@YAJW4PCSettingsValueType@PCSetting@@PEAUIShellItem2@@PEAPEAG@Z @ 0x1803F9CD4
 * Callers:
 *     ?GetSettingDataFromSuggestionItem@LoggerHelpers@@YAJPEAUIItem@@PEAPEAG1@Z @ 0x1801A601C (-GetSettingDataFromSuggestionItem@LoggerHelpers@@YAJPEAUIItem@@PEAPEAG1@Z.c)
 *     ?GetItemHistoryIdentity@@YAJPEBGPEAUIShellItem@@W4GETPROPERTYSTOREFLAGS@@PEAPEAGPEAW4ConnectedSearchHistoryType@@@Z @ 0x1803F6968 (-GetItemHistoryIdentity@@YAJPEBGPEAUIShellItem@@W4GETPROPERTYSTOREFLAGS@@PEAPEAGPEAW4ConnectedSe.c)
 *     ?_GetHashFromConnectedSearchSuggestion@@YAJPEBG0AEBVCPropertyStoreHelper@@PEAPEAG@Z @ 0x1803F8760 (-_GetHashFromConnectedSearchSuggestion@@YAJPEBG0AEBVCPropertyStoreHelper@@PEAPEAG@Z.c)
 * Callees:
 *     ?InitializeFormat@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJPEBGZZ @ 0x180045224 (-InitializeFormat@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJ.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x18007F6C4 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     __security_check_cookie @ 0x1800B65B0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1800C8490 (_guard_dispatch_icall_nop.c)
 *     ?GetPCSettingsFormatString@@YAPEBGW4PCSettingsValueType@PCSetting@@W4PCSettingsFormatType@2@@Z @ 0x1803F9F6C (-GetPCSettingsFormatString@@YAPEBGW4PCSettingsValueType@PCSetting@@W4PCSettingsFormatType@2@@Z.c)
 */

__int64 __fastcall GetPCSettingsCommandStringFromItem(unsigned int a1, __int64 *a2, _QWORD *a3)
{
  int v6; // ebx
  __int64 v7; // rax
  __int64 v8; // rcx
  __int64 v9; // rax
  char v10; // r14
  __int64 v11; // rax
  int v12; // eax
  const unsigned __int16 *PCSettingsFormatString; // rax
  int v14; // eax
  __int64 v15; // rax
  int v16; // eax
  const unsigned __int16 *v17; // rax
  int v18; // eax
  const unsigned __int16 *v19; // rax
  const unsigned __int16 *v20; // rax
  __int64 v22; // [rsp+20h] [rbp-59h] BYREF
  __int64 v23; // [rsp+28h] [rbp-51h]
  __int64 v24; // [rsp+30h] [rbp-49h]
  __int64 v25; // [rsp+38h] [rbp-41h] BYREF
  __int64 v26; // [rsp+40h] [rbp-39h]
  __int64 v27; // [rsp+48h] [rbp-31h]
  __int64 v28; // [rsp+50h] [rbp-29h] BYREF
  __int64 v29; // [rsp+58h] [rbp-21h]
  __int64 v30; // [rsp+60h] [rbp-19h]
  __int64 v31; // [rsp+68h] [rbp-11h] BYREF
  __int64 v32; // [rsp+70h] [rbp-9h]
  __int64 v33; // [rsp+78h] [rbp-1h]
  GUID v34; // [rsp+80h] [rbp+7h] BYREF

  *a3 = 0LL;
  v6 = (*(__int64 (__fastcall **)(__int64 *, void *, GUID *))(*a2 + 112))(a2, &PKEY_Setting_HostID, &v34);
  if ( v6 == -2147023728 )
  {
    v6 = 0;
    v34 = PCSetting::HostID::PCSettings;
  }
  if ( v6 >= 0 )
  {
    v25 = 0LL;
    v26 = 0LL;
    v27 = 0LL;
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v25);
    v7 = *a2;
    v26 = -1LL;
    v27 = -1LL;
    v6 = (*(__int64 (__fastcall **)(__int64 *, void *, __int64 *))(v7 + 136))(a2, &PKEY_Setting_PageID, &v25);
    if ( v6 < 0 )
    {
LABEL_28:
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v25);
      return (unsigned int)v6;
    }
    v22 = 0LL;
    v8 = *(_QWORD *)&v34.Data1 - *(_QWORD *)&PCSetting::HostID::ClassicCPL.Data1;
    v23 = 0LL;
    v24 = 0LL;
    if ( *(_QWORD *)&v34.Data1 == *(_QWORD *)&PCSetting::HostID::ClassicCPL.Data1 )
      v8 = *(_QWORD *)v34.Data4 - *(_QWORD *)PCSetting::HostID::ClassicCPL.Data4;
    if ( !v8 )
      goto LABEL_11;
    v9 = *(_QWORD *)&v34.Data1 - *(_QWORD *)&PCSetting::HostID::ClassicCPLName.Data1;
    if ( *(_QWORD *)&v34.Data1 == *(_QWORD *)&PCSetting::HostID::ClassicCPLName.Data1 )
      v9 = *(_QWORD *)v34.Data4 - *(_QWORD *)PCSetting::HostID::ClassicCPLName.Data4;
    v10 = 0;
    if ( !v9 )
LABEL_11:
      v10 = 1;
    v28 = 0LL;
    v29 = 0LL;
    v30 = 0LL;
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v28);
    v11 = *a2;
    v29 = -1LL;
    v30 = -1LL;
    v12 = (*(__int64 (__fastcall **)(__int64 *, __int128 *, __int64 *))(v11 + 136))(a2, &PKEY_Setting_SettingID, &v28);
    v6 = v12;
    if ( v10 )
    {
      if ( v12 == -2147023728 )
      {
        PCSettingsFormatString = (const unsigned __int16 *)GetPCSettingsFormatString(a1, 0LL);
        v14 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::InitializeFormat(
                (__int64)&v22,
                PCSettingsFormatString,
                v25);
LABEL_24:
        v6 = v14;
LABEL_25:
        if ( v6 >= 0 )
        {
          *a3 = v22;
          v22 = 0LL;
          v24 = 0LL;
          v23 = 0LL;
        }
        goto LABEL_27;
      }
LABEL_22:
      if ( v12 < 0 )
      {
LABEL_27:
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v28);
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v22);
        goto LABEL_28;
      }
      v20 = (const unsigned __int16 *)GetPCSettingsFormatString(a1, 2LL);
      v14 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::InitializeFormat(
              (__int64)&v22,
              v20,
              v25,
              v28);
      goto LABEL_24;
    }
    if ( v12 != -2147023728 )
      goto LABEL_22;
    v31 = 0LL;
    v32 = 0LL;
    v33 = 0LL;
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v31);
    v15 = *a2;
    v32 = -1LL;
    v33 = -1LL;
    v16 = (*(__int64 (__fastcall **)(__int64 *, void *, __int64 *))(v15 + 136))(a2, &PKEY_Setting_GroupID, &v31);
    v6 = v16;
    if ( v16 == -2147023728 )
    {
      v17 = (const unsigned __int16 *)GetPCSettingsFormatString(a1, 0LL);
      v18 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::InitializeFormat(
              (__int64)&v22,
              v17,
              v25);
    }
    else
    {
      if ( v16 < 0 )
      {
LABEL_21:
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v31);
        goto LABEL_25;
      }
      v19 = (const unsigned __int16 *)GetPCSettingsFormatString(a1, 1LL);
      v18 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::InitializeFormat(
              (__int64)&v22,
              v19,
              v25,
              v31);
    }
    v6 = v18;
    goto LABEL_21;
  }
  return (unsigned int)v6;
}
