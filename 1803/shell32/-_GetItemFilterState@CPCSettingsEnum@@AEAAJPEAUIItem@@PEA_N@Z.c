/*
 * XREFs of ?_GetItemFilterState@CPCSettingsEnum@@AEAAJPEAUIItem@@PEA_N@Z @ 0x1801FCF38
 * Callers:
 *     ?_EnsureIndexBase@CPCSettingsEnum@@AEAAJW4IndexOption@1@I@Z @ 0x1801FC934 (-_EnsureIndexBase@CPCSettingsEnum@@AEAAJW4IndexOption@1@I@Z.c)
 * Callees:
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x18004ABD8 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?InternalRelease@?$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ @ 0x180081FAC (-InternalRelease@-$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ??8@YAHAEBU_tagpropertykey@@0@Z @ 0x180098E00 (--8@YAHAEBU_tagpropertykey@@0@Z.c)
 *     __security_check_cookie @ 0x1800DF240 (__security_check_cookie.c)
 *     _Init_thread_footer @ 0x1800DF50C (_Init_thread_footer.c)
 *     _Init_thread_header @ 0x1800DF578 (_Init_thread_header.c)
 *     _guard_dispatch_icall_nop @ 0x1800ECC70 (_guard_dispatch_icall_nop.c)
 *     ?_GetClassicConditionFromItem@CPCSettingsEnum@@AEAAJPEAUIShellItem2@@PEAPEAUITaskCondition@@@Z @ 0x1801FCC14 (-_GetClassicConditionFromItem@CPCSettingsEnum@@AEAAJPEAUIShellItem2@@PEAPEAUITaskCondition@@@Z.c)
 *     ?_IsClassicItemGroupPolicyAllowed@CPCSettingsEnum@@AEAA_NU_GUID@@PEAUIShellItem2@@@Z @ 0x1801FD870 (-_IsClassicItemGroupPolicyAllowed@CPCSettingsEnum@@AEAA_NU_GUID@@PEAUIShellItem2@@@Z.c)
 */

__int64 __fastcall CPCSettingsEnum::_GetItemFilterState(CPCSettingsEnum *this, struct IItem *a2, bool *a3)
{
  signed int ClassicConditionFromItem; // ebx
  int v7; // eax
  GUID v8; // rax
  __int64 v9; // rcx
  GUID v10; // xmm0
  CPCSettingsEnum *v11; // rcx
  bool v12; // di
  bool v13; // al
  CPCSettingsEnum *v14; // rcx
  int v15; // eax
  int v16; // ecx
  __int64 v17; // rax
  bool v18; // zf
  char v19; // al
  unsigned int v20; // r14d
  __int64 *v21; // rdi
  struct IShellItem2 *v22; // rbx
  char v23; // al
  char v25[8]; // [rsp+30h] [rbp-39h] BYREF
  struct IShellItem2 *v26; // [rsp+38h] [rbp-31h] BYREF
  _DWORD v27[4]; // [rsp+40h] [rbp-29h] BYREF
  GUID v28; // [rsp+50h] [rbp-19h] BYREF
  struct _GUID v29; // [rsp+60h] [rbp-9h] BYREF
  __int64 v30; // [rsp+70h] [rbp+7h]

  *a3 = 0;
  ClassicConditionFromItem = (*(__int64 (__fastcall **)(struct IItem *, _QWORD, _QWORD))(*(_QWORD *)a2 + 64LL))(
                               a2,
                               0LL,
                               0LL);
  if ( ClassicConditionFromItem >= 0 )
  {
    v26 = 0LL;
    Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v26);
    ClassicConditionFromItem = (*(__int64 (__fastcall **)(struct IItem *, GUID *, GUID *, struct IShellItem2 **))(*(_QWORD *)a2 + 72LL))(
                                 a2,
                                 &GUID_944daf1d_9baa_490a_8b4b_a6695c450716,
                                 &GUID_7e9fb0d3_919f_4307_ab2e_9b1860310c93,
                                 &v26);
    if ( ClassicConditionFromItem >= 0 )
    {
      v7 = ((__int64 (__fastcall *)(struct IShellItem2 *, __int128 *, GUID *))v26->lpVtbl->GetCLSID)(
             v26,
             &PKEY_Setting_HostID,
             &v28);
      ClassicConditionFromItem = v7;
      if ( v7 == -2147023728 )
        goto LABEL_9;
      if ( v7 < 0 )
        goto LABEL_62;
      v8 = v28;
      v9 = *(_QWORD *)&v28.Data1 - *(_QWORD *)&GUID_NULL.Data1;
      if ( *(_QWORD *)&v28.Data1 == *(_QWORD *)&GUID_NULL.Data1 )
        v9 = *(_QWORD *)v28.Data4 - *(_QWORD *)GUID_NULL.Data4;
      if ( !v9 )
      {
LABEL_9:
        v10 = PCSetting::HostID::PCSettings;
        ClassicConditionFromItem = 0;
        v28 = PCSetting::HostID::PCSettings;
        v8 = PCSetting::HostID::PCSettings;
      }
      else
      {
        v10 = v28;
      }
      if ( ClassicConditionFromItem < 0 )
        goto LABEL_62;
      v11 = (CPCSettingsEnum *)(*(_QWORD *)&v8.Data1 - *(_QWORD *)&PCSetting::HostID::ClassicCPL.Data1);
      if ( *(_QWORD *)&v8.Data1 == *(_QWORD *)&PCSetting::HostID::ClassicCPL.Data1 )
        v11 = (CPCSettingsEnum *)(*(_QWORD *)v8.Data4 - *(_QWORD *)PCSetting::HostID::ClassicCPL.Data4);
      if ( !v11 )
        goto LABEL_17;
      v11 = (CPCSettingsEnum *)(*(_QWORD *)&v8.Data1 - *(_QWORD *)&PCSetting::HostID::ClassicCPLName.Data1);
      if ( *(_QWORD *)&v8.Data1 == *(_QWORD *)&PCSetting::HostID::ClassicCPLName.Data1 )
        v11 = (CPCSettingsEnum *)(*(_QWORD *)v8.Data4 - *(_QWORD *)PCSetting::HostID::ClassicCPLName.Data4);
      v12 = 0;
      if ( !v11 )
LABEL_17:
        v12 = 1;
      if ( *((_DWORD *)this + 16) == 1 )
      {
        *a3 = v12;
      }
      else if ( v12 )
      {
        v29 = v10;
        v13 = !CPCSettingsEnum::_IsClassicItemGroupPolicyAllowed(v11, &v29, v26);
        *a3 = v13;
        if ( !v13 )
        {
          *(_QWORD *)&v29.Data1 = 0LL;
          Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v29);
          ClassicConditionFromItem = CPCSettingsEnum::_GetClassicConditionFromItem(
                                       v14,
                                       v26,
                                       (struct ITaskCondition **)&v29);
          if ( ClassicConditionFromItem == -2147023728 )
            ClassicConditionFromItem = 0;
          if ( ClassicConditionFromItem >= 0 && *(_QWORD *)&v29.Data1 )
          {
            v15 = (*(__int64 (__fastcall **)(_QWORD, _QWORD, _QWORD, _DWORD *))(**(_QWORD **)&v29.Data1 + 24LL))(
                    *(_QWORD *)&v29.Data1,
                    0LL,
                    0LL,
                    v27);
            v16 = v27[0];
            if ( v15 < 0 )
              v16 = 0;
            *a3 = v16 == 0;
          }
          Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v29);
        }
        v8 = v28;
      }
      if ( ClassicConditionFromItem < 0 )
        goto LABEL_62;
      if ( !v12 )
      {
        v25[0] = 1;
        if ( *((_QWORD *)this + 9) )
        {
          if ( *((_BYTE *)this + 68) )
            goto LABEL_38;
          v17 = *(_QWORD *)&v8.Data1 - *(_QWORD *)&PCSetting::HostID::PCSettings.Data1;
          if ( !v17 )
            v17 = *(_QWORD *)v8.Data4 - *(_QWORD *)PCSetting::HostID::PCSettings.Data4;
          v18 = v17 == 0;
          v19 = 0;
          if ( !v18 )
LABEL_38:
            v19 = 1;
          v25[0] = v19;
          if ( __TSS0__CE____GetItemFilterState_CPCSettingsEnum__AEAAJPEAUIItem__PEA_N_Z_4HA > *(_DWORD *)(*((_QWORD *)NtCurrentTeb()->ThreadLocalStoragePointer + (unsigned int)tls_index) + 4LL) )
          {
            Init_thread_header(&__TSS0__CE____GetItemFilterState_CPCSettingsEnum__AEAAJPEAUIItem__PEA_N_Z_4HA);
            if ( __TSS0__CE____GetItemFilterState_CPCSettingsEnum__AEAAJPEAUIItem__PEA_N_Z_4HA == -1 )
            {
              `CPCSettingsEnum::_GetItemFilterState'::`36'::rgSettingKeys = (__int64)&PKEY_Setting_PageID;
              qword_1805FF6E0 = (__int64)&PKEY_Setting_GroupID;
              qword_1805FF6E8 = (__int64)&PKEY_Setting_SettingID;
              Init_thread_footer(&__TSS0__CE____GetItemFilterState_CPCSettingsEnum__AEAAJPEAUIItem__PEA_N_Z_4HA);
            }
          }
          v20 = 0;
          v21 = &`CPCSettingsEnum::_GetItemFilterState'::`36'::rgSettingKeys;
          do
          {
            if ( !v25[0] || v20 >= 3 )
              break;
            v22 = v26;
            *(_QWORD *)&v29.Data1 = 0LL;
            *(_QWORD *)v29.Data4 = 0LL;
            v30 = 0LL;
            Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v29);
            *(_QWORD *)v29.Data4 = -1LL;
            v30 = -1LL;
            ClassicConditionFromItem = ((__int64 (__fastcall *)(struct IShellItem2 *, __int64, struct _GUID *))v22->lpVtbl->GetString)(
                                         v22,
                                         *v21,
                                         &v29);
            if ( ClassicConditionFromItem < 0 )
              goto LABEL_66;
            if ( !*(_QWORD *)&v29.Data1 || (v23 = 1, !**(_WORD **)&v29.Data1) )
              v23 = 0;
            if ( v23 )
            {
              ClassicConditionFromItem = (*(__int64 (__fastcall **)(_QWORD, _QWORD, char *))(**((_QWORD **)this + 9)
                                                                                           + 56LL))(
                                           *((_QWORD *)this + 9),
                                           *(_QWORD *)&v29.Data1,
                                           v25);
              if ( ClassicConditionFromItem == -2147319765 )
              {
                v25[0] = 1;
                ClassicConditionFromItem = 0;
              }
            }
            else
            {
LABEL_66:
              if ( ClassicConditionFromItem == -2147023728 )
                ClassicConditionFromItem = (unsigned int)operator==(*v21, (__int64)&PKEY_Setting_PageID) != 0
                                         ? 0x80070490
                                         : 0;
            }
            Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v29);
            ++v20;
            ++v21;
          }
          while ( ClassicConditionFromItem >= 0 );
        }
        if ( ClassicConditionFromItem < 0 )
          goto LABEL_62;
        *a3 = v25[0] == 0;
      }
      if ( !*a3 && *((_DWORD *)this + 16) == 2 )
      {
        ClassicConditionFromItem = ((__int64 (__fastcall *)(struct IShellItem2 *, const PROPERTYKEY *, _DWORD *))v26->lpVtbl->GetInt32)(
                                     v26,
                                     &PKEY_Search_Rank,
                                     v27);
        if ( ClassicConditionFromItem >= 0 && v27[0] > 0 )
          *a3 = v27[0] < 0x384u;
      }
    }
LABEL_62:
    Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v26);
  }
  return (unsigned int)ClassicConditionFromItem;
}
