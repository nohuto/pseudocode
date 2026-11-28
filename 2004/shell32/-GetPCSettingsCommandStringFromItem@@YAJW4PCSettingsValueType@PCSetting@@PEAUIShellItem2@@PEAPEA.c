/*
 * XREFs of ?GetPCSettingsCommandStringFromItem@@YAJW4PCSettingsValueType@PCSetting@@PEAUIShellItem2@@PEAPEAG@Z @ 0x1805731B8
 * Callers:
 *     ?_ExecuteSettingActivationContext@CExecuteAppIDAndActivationContext@@AEAAJPEBGPEAUIShellItem2@@AEBU_GUID@@@Z @ 0x1803F480C (-_ExecuteSettingActivationContext@CExecuteAppIDAndActivationContext@@AEAAJPEBGPEAUIShellItem2@@A.c)
 * Callees:
 *     ?InitializeFormat@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJPEBGZZ @ 0x18002B6D0 (-InitializeFormat@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJ.c)
 *     ??1?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAA@XZ @ 0x180055200 (--1-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAA@XZ.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x1800A56E0 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     __security_check_cookie @ 0x1801117C0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012BF50 (_guard_dispatch_icall_nop.c)
 *     ?GetPCSettingsFormatString@@YAPEBGW4PCSettingsValueType@PCSetting@@W4PCSettingsFormatType@2@@Z @ 0x180573494 (-GetPCSettingsFormatString@@YAPEBGW4PCSettingsValueType@PCSetting@@W4PCSettingsFormatType@2@@Z.c)
 */

__int64 __fastcall GetPCSettingsCommandStringFromItem(__int64 a1, __int64 *a2, _QWORD *a3)
{
  int v5; // ebx
  __int64 v6; // rax
  __int64 v7; // rcx
  __int64 v8; // rax
  char v9; // si
  __int64 v10; // rax
  int v11; // eax
  __int64 v12; // rcx
  __int64 PCSettingsFormatString; // rax
  int v14; // eax
  __int64 v15; // rax
  int v16; // eax
  __int64 v17; // rcx
  __int64 v18; // rax
  int v19; // eax
  __int64 v20; // rax
  __int64 v21; // rax
  void *v23; // [rsp+20h] [rbp-59h] BYREF
  __int64 v24; // [rsp+28h] [rbp-51h]
  __int64 v25; // [rsp+30h] [rbp-49h]
  void *v26; // [rsp+38h] [rbp-41h] BYREF
  __int64 v27; // [rsp+40h] [rbp-39h]
  __int64 v28; // [rsp+48h] [rbp-31h]
  void *v29; // [rsp+50h] [rbp-29h] BYREF
  __int64 v30; // [rsp+58h] [rbp-21h]
  __int64 v31; // [rsp+60h] [rbp-19h]
  void *v32; // [rsp+68h] [rbp-11h] BYREF
  __int64 v33; // [rsp+70h] [rbp-9h]
  __int64 v34; // [rsp+78h] [rbp-1h]
  GUID v35; // [rsp+80h] [rbp+7h] BYREF

  *a3 = 0LL;
  v5 = (*(__int64 (__fastcall **)(__int64 *, __int128 *, GUID *))(*a2 + 112))(a2, &PKEY_Setting_HostID, &v35);
  if ( v5 == -2147023728 )
  {
    v5 = 0;
    v35 = PCSetting::HostID::PCSettings;
  }
  if ( v5 >= 0 )
  {
    v26 = 0LL;
    v27 = 0LL;
    v28 = 0LL;
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v26);
    v6 = *a2;
    v27 = -1LL;
    v28 = -1LL;
    v5 = (*(__int64 (__fastcall **)(__int64 *, __int128 *, void **))(v6 + 136))(a2, &PKEY_Setting_PageID, &v26);
    if ( v5 < 0 )
    {
LABEL_28:
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::~NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>(&v26);
      return (unsigned int)v5;
    }
    v23 = 0LL;
    v7 = *(_QWORD *)&v35.Data1 - *(_QWORD *)&PCSetting::HostID::ClassicCPL.Data1;
    v24 = 0LL;
    v25 = 0LL;
    if ( *(_QWORD *)&v35.Data1 == *(_QWORD *)&PCSetting::HostID::ClassicCPL.Data1 )
      v7 = *(_QWORD *)v35.Data4 - *(_QWORD *)PCSetting::HostID::ClassicCPL.Data4;
    if ( !v7 )
      goto LABEL_11;
    v8 = *(_QWORD *)&v35.Data1 - *(_QWORD *)&PCSetting::HostID::ClassicCPLName.Data1;
    if ( *(_QWORD *)&v35.Data1 == *(_QWORD *)&PCSetting::HostID::ClassicCPLName.Data1 )
      v8 = *(_QWORD *)v35.Data4 - *(_QWORD *)PCSetting::HostID::ClassicCPLName.Data4;
    v9 = 0;
    if ( !v8 )
LABEL_11:
      v9 = 1;
    v29 = 0LL;
    v30 = 0LL;
    v31 = 0LL;
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v29);
    v10 = *a2;
    v30 = -1LL;
    v31 = -1LL;
    v11 = (*(__int64 (__fastcall **)(__int64 *, __int128 *, void **))(v10 + 136))(a2, &PKEY_Setting_SettingID, &v29);
    v5 = v11;
    if ( v9 )
    {
      if ( v11 == -2147023728 )
      {
        PCSettingsFormatString = GetPCSettingsFormatString(v12, 0LL);
        v14 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::InitializeFormat(
                (__int64)&v23,
                PCSettingsFormatString,
                v26);
LABEL_24:
        v5 = v14;
LABEL_25:
        if ( v5 >= 0 )
        {
          *a3 = v23;
          v23 = 0LL;
          v25 = 0LL;
          v24 = 0LL;
        }
        goto LABEL_27;
      }
LABEL_22:
      if ( v11 < 0 )
      {
LABEL_27:
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::~NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>(&v29);
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::~NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>(&v23);
        goto LABEL_28;
      }
      v21 = GetPCSettingsFormatString(v12, 2LL);
      v14 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::InitializeFormat(
              (__int64)&v23,
              v21,
              v26,
              v29);
      goto LABEL_24;
    }
    if ( v11 != -2147023728 )
      goto LABEL_22;
    v32 = 0LL;
    v33 = 0LL;
    v34 = 0LL;
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v32);
    v15 = *a2;
    v33 = -1LL;
    v34 = -1LL;
    v16 = (*(__int64 (__fastcall **)(__int64 *, const struct _tagpropertykey *, void **))(v15 + 136))(
            a2,
            &PKEY_Setting_GroupID,
            &v32);
    v5 = v16;
    if ( v16 == -2147023728 )
    {
      v18 = GetPCSettingsFormatString(v17, 0LL);
      v19 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::InitializeFormat(
              (__int64)&v23,
              v18,
              v26);
    }
    else
    {
      if ( v16 < 0 )
      {
LABEL_21:
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::~NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>(&v32);
        goto LABEL_25;
      }
      v20 = GetPCSettingsFormatString(v17, 1LL);
      v19 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::InitializeFormat(
              (__int64)&v23,
              v20,
              v26,
              v32);
    }
    v5 = v19;
    goto LABEL_21;
  }
  return (unsigned int)v5;
}
