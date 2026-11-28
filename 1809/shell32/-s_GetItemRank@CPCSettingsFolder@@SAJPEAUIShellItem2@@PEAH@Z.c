/*
 * XREFs of ?s_GetItemRank@CPCSettingsFolder@@SAJPEAUIShellItem2@@PEAH@Z @ 0x180246974
 * Callers:
 *     ?s_CreatePCSettingsPidl@CPCSettingsFolder@@SAJPEAUIItem@@PEAPEAU_ITEMID_CHILD@@@Z @ 0x18024679C (-s_CreatePCSettingsPidl@CPCSettingsFolder@@SAJPEAUIItem@@PEAPEAU_ITEMID_CHILD@@@Z.c)
 * Callees:
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x1800B721C (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     __security_check_cookie @ 0x18010DC90 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180122960 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CPCSettingsFolder::s_GetItemRank(struct IShellItem2 *a1, unsigned int *a2)
{
  int v4; // eax
  signed int v5; // ebx
  GUID v6; // rax
  __int64 v7; // rcx
  __int64 v8; // rcx
  __int64 v9; // rax
  char v10; // si
  struct IShellItem2Vtbl *lpVtbl; // rax
  int v12; // eax
  bool v13; // di
  struct IShellItem2Vtbl *v14; // rax
  int v15; // eax
  unsigned __int8 v16; // si
  int v17; // ecx
  unsigned int v18; // edx
  int v19; // eax
  unsigned int v20; // ecx
  unsigned int v21; // eax
  unsigned int v23; // [rsp+20h] [rbp-50h] BYREF
  GUID v24; // [rsp+28h] [rbp-48h] BYREF
  _WORD *v25; // [rsp+38h] [rbp-38h] BYREF
  __int64 v26; // [rsp+40h] [rbp-30h]
  __int64 v27; // [rsp+48h] [rbp-28h]
  _WORD *v28; // [rsp+50h] [rbp-20h] BYREF
  __int64 v29; // [rsp+58h] [rbp-18h]
  __int64 v30; // [rsp+60h] [rbp-10h]

  *a2 = 0;
  v4 = ((__int64 (__fastcall *)(struct IShellItem2 *, __int128 *, GUID *))a1->lpVtbl->GetCLSID)(
         a1,
         &PKEY_Setting_HostID,
         &v24);
  v5 = v4;
  if ( v4 == -2147023728 )
    goto LABEL_6;
  if ( v4 < 0 )
    return (unsigned int)v5;
  v6 = v24;
  v7 = *(_QWORD *)&v24.Data1 - *(_QWORD *)&GUID_NULL.Data1;
  if ( *(_QWORD *)&v24.Data1 == *(_QWORD *)&GUID_NULL.Data1 )
    v7 = *(_QWORD *)v24.Data4 - *(_QWORD *)GUID_NULL.Data4;
  if ( !v7 )
  {
LABEL_6:
    v5 = 0;
    v24 = PCSetting::HostID::PCSettings;
    v6 = PCSetting::HostID::PCSettings;
  }
  if ( v5 >= 0 )
  {
    v8 = *(_QWORD *)&v6.Data1 - *(_QWORD *)&PCSetting::HostID::ClassicCPL.Data1;
    if ( *(_QWORD *)&v6.Data1 == *(_QWORD *)&PCSetting::HostID::ClassicCPL.Data1 )
      v8 = *(_QWORD *)v6.Data4 - *(_QWORD *)PCSetting::HostID::ClassicCPL.Data4;
    if ( !v8 )
      goto LABEL_14;
    v9 = *(_QWORD *)&v6.Data1 - *(_QWORD *)&PCSetting::HostID::ClassicCPLName.Data1;
    if ( !v9 )
      v9 = *(_QWORD *)v6.Data4 - *(_QWORD *)PCSetting::HostID::ClassicCPLName.Data4;
    v10 = 0;
    if ( !v9 )
LABEL_14:
      v10 = 1;
    v28 = 0LL;
    v29 = 0LL;
    v30 = 0LL;
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v28);
    lpVtbl = a1->lpVtbl;
    v29 = -1LL;
    v30 = -1LL;
    v12 = ((__int64 (__fastcall *)(struct IShellItem2 *, __int128 *, _WORD **))lpVtbl->GetString)(
            a1,
            &PKEY_Setting_SettingID,
            &v28);
    v5 = v12;
    v13 = v12 == -2147023728 || v12 >= 0 && (!v28 || !*v28);
    if ( v12 == -2147023728 )
      v5 = 0;
    if ( v5 >= 0 )
    {
      if ( !v10 && v13 )
      {
        v25 = 0LL;
        v26 = 0LL;
        v27 = 0LL;
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v25);
        v14 = a1->lpVtbl;
        v26 = -1LL;
        v27 = -1LL;
        v15 = ((__int64 (__fastcall *)(struct IShellItem2 *, const struct _tagpropertykey *, _WORD **))v14->GetString)(
                a1,
                &PKEY_Setting_GroupID,
                &v25);
        v5 = v15;
        v13 = v15 == -2147023728 || v15 >= 0 && (!v25 || !*v25);
        if ( v15 == -2147023728 )
          v5 = 0;
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v25);
      }
      if ( v5 >= 0 )
      {
        v5 = ((__int64 (__fastcall *)(struct IShellItem2 *, const PROPERTYKEY *, unsigned int *))a1->lpVtbl->GetInt32)(
               a1,
               &PKEY_Search_Rank,
               &v23);
        if ( v5 >= 0 && (v23 & 0x80000000) == 0 )
        {
          v16 = v10 ^ 1;
          if ( v23 < 0x384 )
            v17 = v23 >= 0x320;
          else
            v17 = 2;
          v18 = (v13 ? 2000 : 1000) + 2000 * v16;
          v19 = -1;
          v20 = v18 + 5000 * v17;
          if ( v20 >= v18 )
            v19 = v20;
          v5 = v20 < v18 ? 0x80070216 : 0;
          if ( v20 >= v18 )
          {
            v21 = v23 + v19;
            if ( v21 < v23 )
            {
              v5 = -2147024362;
            }
            else
            {
              v5 = 0;
              *a2 = v21;
            }
          }
        }
      }
    }
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v28);
  }
  return (unsigned int)v5;
}
