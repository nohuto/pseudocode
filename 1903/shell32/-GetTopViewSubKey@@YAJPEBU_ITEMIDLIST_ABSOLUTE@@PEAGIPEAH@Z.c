/*
 * XREFs of ?GetTopViewSubKey@@YAJPEBU_ITEMIDLIST_ABSOLUTE@@PEAGIPEAH@Z @ 0x1800DB900
 * Callers:
 *     ?GetBrowserSettingsPropertyBag@@YAJPEBU_ITEMIDLIST_ABSOLUTE@@PEBGKAEBU_GUID@@PEAPEAX@Z @ 0x1800DB804 (-GetBrowserSettingsPropertyBag@@YAJPEBU_ITEMIDLIST_ABSOLUTE@@PEBGKAEBU_GUID@@PEAPEAX@Z.c)
 *     ?ClearViewSettingsForTopView@@YAXPEAUITopViewAwareItem@@PEBGAEBUTOPVIEWKEY@@@Z @ 0x180251E84 (-ClearViewSettingsForTopView@@YAXPEAUITopViewAwareItem@@PEBGAEBUTOPVIEWKEY@@@Z.c)
 * Callees:
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x18004B2A0 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     ?_GetOrCreateFolderTypeDescription@@YAJU_GUID@@AEBU1@PEAPEAX@Z @ 0x18004C1C8 (-_GetOrCreateFolderTypeDescription@@YAJU_GUID@@AEBU1@PEAPEAX@Z.c)
 *     SHCreateItemFromIDList @ 0x18005A110 (SHCreateItemFromIDList.c)
 *     ?GetShellFolderType@@YAJPEBU_ITEMIDLIST_ABSOLUTE@@PEAU_GUID@@@Z @ 0x1800DB9DC (-GetShellFolderType@@YAJPEBU_ITEMIDLIST_ABSOLUTE@@PEAU_GUID@@@Z.c)
 *     __security_check_cookie @ 0x180105910 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180118FC0 (_guard_dispatch_icall_nop.c)
 *     SHGetTopViewDescription @ 0x1801EB4E0 (SHGetTopViewDescription.c)
 */

__int64 __fastcall GetTopViewSubKey(const struct _ITEMIDLIST_ABSOLUTE *pidl, char *a2, __int64 a3, int *a4)
{
  int v7; // edi
  int v9; // ebx
  __int64 v10; // rcx
  void *ppv; // [rsp+30h] [rbp-49h] BYREF
  __int64 v12; // [rsp+38h] [rbp-41h] BYREF
  void *v13; // [rsp+40h] [rbp-39h] BYREF
  struct _GUID v14; // [rsp+50h] [rbp-29h] BYREF
  _DWORD v15[4]; // [rsp+60h] [rbp-19h] BYREF
  struct _GUID v16; // [rsp+70h] [rbp-9h] BYREF
  _BYTE v17[32]; // [rsp+80h] [rbp+7h] BYREF

  *a4 = 0;
  v16 = FOLDERTYPEID_Generic;
  GetShellFolderType(pidl, &v16);
  v7 = SHStringFromGUIDW(&v16, a2, 260LL);
  if ( v7 >= 0 )
  {
    v14 = v16;
    v7 = _GetOrCreateFolderTypeDescription(&v14, &GUID_e2ba9629_b18f_4e3a_aba5_42d879e79c80, &v13);
    if ( v7 >= 0 )
    {
      if ( (*(int (__fastcall **)(void *, _DWORD *))(*(_QWORD *)v13 + 104LL))(v13, v15) >= 0 && v15[0] == 1 )
      {
        v12 = 0LL;
        if ( SHCreateItemFromIDList((LPCITEMIDLIST)pidl, &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe, &ppv) >= 0 )
        {
          v9 = (*(__int64 (__fastcall **)(void *, _QWORD, const GUID *, GUID *, __int64 *))(*(_QWORD *)ppv + 24LL))(
                 ppv,
                 0LL,
                 &BHID_SFViewObject,
                 &GUID_8279feb8_5ca4_45c4_be27_770dcdea1deb,
                 &v12);
          (*(void (__fastcall **)(void *))(*(_QWORD *)ppv + 16LL))(ppv);
          if ( v9 >= 0 )
          {
            v10 = v12;
            *a4 = 1;
            v7 = (*(__int64 (__fastcall **)(__int64, _BYTE *))(*(_QWORD *)v10 + 24LL))(v10, v17);
            if ( v7 >= 0 )
            {
              v7 = SHGetTopViewDescription(v17, &GUID_fe812157_522c_46cb_8d53_6efe3dce2c46, &v14);
              if ( v7 >= 0 )
              {
                v7 = (*(__int64 (__fastcall **)(_QWORD, void **))(**(_QWORD **)&v14.Data1 + 104LL))(
                       *(_QWORD *)&v14.Data1,
                       &ppv);
                if ( v7 >= 0 )
                {
                  v7 = StringCchCopyW(a2, 260LL, (char *)ppv);
                  CoTaskMemFree(ppv);
                }
                (*(void (__fastcall **)(_QWORD))(**(_QWORD **)&v14.Data1 + 16LL))(*(_QWORD *)&v14.Data1);
              }
            }
            (*(void (__fastcall **)(__int64))(*(_QWORD *)v12 + 16LL))(v12);
          }
        }
      }
      (*(void (__fastcall **)(void *))(*(_QWORD *)v13 + 16LL))(v13);
    }
  }
  return (unsigned int)v7;
}
