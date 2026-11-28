/*
 * XREFs of ?GetTopViewSubKey@@YAJPEBU_ITEMIDLIST_ABSOLUTE@@PEAGIPEAH@Z @ 0x1800CC37C
 * Callers:
 *     ?GetBrowserSettingsPropertyBag@@YAJPEBU_ITEMIDLIST_ABSOLUTE@@PEBGKAEBU_GUID@@PEAPEAX@Z @ 0x1800CC28C (-GetBrowserSettingsPropertyBag@@YAJPEBU_ITEMIDLIST_ABSOLUTE@@PEBGKAEBU_GUID@@PEAPEAX@Z.c)
 *     ?ClearViewSettingsForTopView@@YAXPEAUITopViewAwareItem@@PEBGAEBUTOPVIEWKEY@@@Z @ 0x180202E28 (-ClearViewSettingsForTopView@@YAXPEAUITopViewAwareItem@@PEBGAEBUTOPVIEWKEY@@@Z.c)
 * Callees:
 *     SHCreateItemFromIDList @ 0x180038D20 (SHCreateItemFromIDList.c)
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x180053C50 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     ?_GetOrCreateFolderTypeDescription@@YAJU_GUID@@AEBU1@PEAPEAX@Z @ 0x1800727D8 (-_GetOrCreateFolderTypeDescription@@YAJU_GUID@@AEBU1@PEAPEAX@Z.c)
 *     ?Release@CFolderTypeDescription@@UEAAKXZ @ 0x180073270 (-Release@CFolderTypeDescription@@UEAAKXZ.c)
 *     ?GetViewSettingsPersistence@CFolderTypeDescription@@UEAAJPEAW4FTVS_PERSIST_TYPE@@@Z @ 0x1800732A0 (-GetViewSettingsPersistence@CFolderTypeDescription@@UEAAJPEAW4FTVS_PERSIST_TYPE@@@Z.c)
 *     ?GetShellFolderType@@YAJPEBU_ITEMIDLIST_ABSOLUTE@@PEAU_GUID@@@Z @ 0x1800CC474 (-GetShellFolderType@@YAJPEBU_ITEMIDLIST_ABSOLUTE@@PEAU_GUID@@@Z.c)
 *     __security_check_cookie @ 0x1800DF240 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1800ECC70 (_guard_dispatch_icall_nop.c)
 *     SHGetTopViewDescription @ 0x1801A2040 (SHGetTopViewDescription.c)
 */

__int64 __fastcall GetTopViewSubKey(const struct _ITEMIDLIST_ABSOLUTE *pidl, char *a2, __int64 a3, int *a4)
{
  int v7; // edi
  __int64 (__fastcall *v8)(RTL_SRWLOCK *, enum FTVS_PERSIST_TYPE *); // rax
  int ViewSettingsPersistence; // eax
  void (*v10)(void); // rax
  int v12; // ebx
  __int64 v13; // rcx
  void *ppv; // [rsp+30h] [rbp-49h] BYREF
  __int64 v15; // [rsp+38h] [rbp-41h] BYREF
  CFolderTypeDescription *v16; // [rsp+40h] [rbp-39h] BYREF
  struct _GUID v17; // [rsp+50h] [rbp-29h] BYREF
  _DWORD v18[4]; // [rsp+60h] [rbp-19h] BYREF
  struct _GUID v19; // [rsp+70h] [rbp-9h] BYREF
  _BYTE v20[32]; // [rsp+80h] [rbp+7h] BYREF

  *a4 = 0;
  v19 = FOLDERTYPEID_Generic;
  GetShellFolderType(pidl, &v19);
  v7 = SHStringFromGUIDW(&v19, a2, 260LL);
  if ( v7 >= 0 )
  {
    v17 = v19;
    v7 = _GetOrCreateFolderTypeDescription(&v17, &GUID_e2ba9629_b18f_4e3a_aba5_42d879e79c80, (void **)&v16);
    if ( v7 >= 0 )
    {
      v8 = *(__int64 (__fastcall **)(RTL_SRWLOCK *, enum FTVS_PERSIST_TYPE *))(*(_QWORD *)v16 + 104LL);
      if ( v8 == CFolderTypeDescription::GetViewSettingsPersistence )
        ViewSettingsPersistence = CFolderTypeDescription::GetViewSettingsPersistence(
                                    (RTL_SRWLOCK *)v16,
                                    (enum FTVS_PERSIST_TYPE *)v18);
      else
        ViewSettingsPersistence = v8((RTL_SRWLOCK *)v16, (enum FTVS_PERSIST_TYPE *)v18);
      if ( ViewSettingsPersistence >= 0 && v18[0] == 1 )
      {
        v15 = 0LL;
        if ( SHCreateItemFromIDList((LPCITEMIDLIST)pidl, &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe, &ppv) >= 0 )
        {
          v12 = (*(__int64 (__fastcall **)(void *, _QWORD, const GUID *, GUID *, __int64 *))(*(_QWORD *)ppv + 24LL))(
                  ppv,
                  0LL,
                  &BHID_SFViewObject,
                  &GUID_8279feb8_5ca4_45c4_be27_770dcdea1deb,
                  &v15);
          (*(void (__fastcall **)(void *))(*(_QWORD *)ppv + 16LL))(ppv);
          if ( v12 >= 0 )
          {
            v13 = v15;
            *a4 = 1;
            v7 = (*(__int64 (__fastcall **)(__int64, _BYTE *))(*(_QWORD *)v13 + 24LL))(v13, v20);
            if ( v7 >= 0 )
            {
              v7 = SHGetTopViewDescription(v20, &GUID_fe812157_522c_46cb_8d53_6efe3dce2c46, &v17);
              if ( v7 >= 0 )
              {
                v7 = (*(__int64 (__fastcall **)(_QWORD, void **))(**(_QWORD **)&v17.Data1 + 104LL))(
                       *(_QWORD *)&v17.Data1,
                       &ppv);
                if ( v7 >= 0 )
                {
                  v7 = StringCchCopyW(a2, 260LL, (char *)ppv);
                  CoTaskMemFree(ppv);
                }
                (*(void (__fastcall **)(_QWORD))(**(_QWORD **)&v17.Data1 + 16LL))(*(_QWORD *)&v17.Data1);
              }
            }
            (*(void (__fastcall **)(__int64))(*(_QWORD *)v15 + 16LL))(v15);
          }
        }
      }
      v10 = *(void (**)(void))(*(_QWORD *)v16 + 16LL);
      if ( (char *)v10 == (char *)CFolderTypeDescription::Release )
        CFolderTypeDescription::Release(v16);
      else
        v10();
    }
  }
  return (unsigned int)v7;
}
