/*
 * XREFs of ?_AddContactProperties@CAppInstanceFolder@@AEAAJPEAUIPropertyStore@@PEBG@Z @ 0x18030EB9C
 * Callers:
 *     ?_ParseAsContact@CAppInstanceFolder@@AEAAJPEBGPEAUIBindCtx@@PEAPEAU_ITEMID_CHILD@@@Z @ 0x18030F454 (-_ParseAsContact@CAppInstanceFolder@@AEAAJPEBGPEAUIBindCtx@@PEAPEAU_ITEMID_CHILD@@@Z.c)
 * Callees:
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ @ 0x180015150 (-StringCchPrintfW@@YAJPEAG_KPEBGZZ.c)
 *     ?ResultFromKnownLastError@@YAJXZ @ 0x18003F61C (-ResultFromKnownLastError@@YAJXZ.c)
 *     __security_check_cookie @ 0x1800B0020 (__security_check_cookie.c)
 *     memset_0 @ 0x1800B2133 (memset_0.c)
 *     _guard_dispatch_icall_nop @ 0x1800CC530 (_guard_dispatch_icall_nop.c)
 *     ?DisplayNameOfAsString@@YAJPEAUIShellFolder@@PEFBU_ITEMIDLIST_RELATIVE@@KPEAPEAG@Z @ 0x18030CD94 (-DisplayNameOfAsString@@YAJPEAUIShellFolder@@PEFBU_ITEMIDLIST_RELATIVE@@KPEAPEAG@Z.c)
 *     ?GetCacheLocationForImage@@YAJPEBGPEAG_K@Z @ 0x18030D1A0 (-GetCacheLocationForImage@@YAJPEBGPEAG_K@Z.c)
 *     IPropertyStore_GetFileTime @ 0x18041A8D0 (IPropertyStore_GetFileTime.c)
 *     IPropertyStore_SetFileTime @ 0x18041A9C0 (IPropertyStore_SetFileTime.c)
 *     IPropertyStore_SetBool @ 0x18041AEA8 (IPropertyStore_SetBool.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CAppInstanceFolder::_AddContactProperties(
        const ITEMIDLIST **this,
        struct IPropertyStore *a2,
        const unsigned __int16 *a3)
{
  int v6; // edi
  __int64 v7; // rdx
  __int64 v8; // r8
  int v9; // edx
  LPVOID pv; // [rsp+38h] [rbp-D0h] BYREF
  _FILETIME FileTime; // [rsp+40h] [rbp-C8h] BYREF
  __int64 v13; // [rsp+48h] [rbp-C0h]
  __int64 v14; // [rsp+50h] [rbp-B8h] BYREF
  _SYSTEMTIME SystemTime; // [rsp+58h] [rbp-B0h] BYREF
  unsigned __int16 v16[264]; // [rsp+78h] [rbp-90h] BYREF
  unsigned __int16 v17[264]; // [rsp+288h] [rbp+180h] BYREF

  v13 = -2LL;
  SystemTime.wYear = 31;
  *(_QWORD *)&SystemTime.wHour = a3;
  v6 = ((__int64 (__fastcall *)(struct IPropertyStore *, __int128 *, _SYSTEMTIME *))a2->lpVtbl->SetValue)(
         a2,
         &PKEY_ItemId,
         &SystemTime);
  if ( v6 >= 0 )
  {
    SystemTime.wYear = 19;
    *(_DWORD *)&SystemTime.wHour = 4456448;
    v6 = ((__int64 (__fastcall *)(struct IPropertyStore *, const PROPERTYKEY *, _SYSTEMTIME *))a2->lpVtbl->SetValue)(
           a2,
           &PKEY_SFGAOFlags,
           &SystemTime);
    if ( v6 >= 0 )
    {
      v6 = IPropertyStore_SetBool(a2, &PKEY_IsFolder, 0LL);
      if ( v6 >= 0 )
      {
        if ( (int)IPropertyStore_GetFileTime(a2, v7, v8, &v14) < 0 )
        {
          *(_QWORD *)&SystemTime.wYear = 0LL;
          *(_QWORD *)&SystemTime.wHour = 0LL;
          GetSystemTime(&SystemTime);
          if ( SystemTimeToFileTime(&SystemTime, &FileTime) || ResultFromKnownLastError() >= 0 )
            IPropertyStore_SetFileTime((_DWORD)a2, v9, FileTime.dwLowDateTime, 257, 257);
        }
        pv = 0LL;
        CoTaskMemFree(0LL);
        if ( (int)DisplayNameOfAsString(0LL, this[8], 0x8000u, (LPWSTR *)&pv) >= 0
          && (int)StringCchPrintfW(v17, 0x104uLL, (size_t *)L"%s\\%s", pv, a3) >= 0 )
        {
          memset_0(v16, 0, 0x208uLL);
          if ( (int)GetCacheLocationForImage((WCHAR *)v17, (WCHAR *)v16) >= 0 )
          {
            SystemTime.wYear = 31;
            *(_QWORD *)&SystemTime.wHour = v16;
            ((void (__fastcall *)(struct IPropertyStore *, const PROPERTYKEY *, _SYSTEMTIME *))a2->lpVtbl->SetValue)(
              a2,
              &PKEY_ImageParsingName,
              &SystemTime);
          }
        }
        CoTaskMemFree(pv);
      }
    }
  }
  SystemTime.wYear = 31;
  *(_QWORD *)&SystemTime.wHour = L"prop:System.ItemNameDisplay;System.FileDescription";
  ((void (__fastcall *)(struct IPropertyStore *, const PROPERTYKEY *, _SYSTEMTIME *))a2->lpVtbl->SetValue)(
    a2,
    &PKEY_PropList_ContentViewModeForBrowse,
    &SystemTime);
  SystemTime.wYear = 31;
  *(_QWORD *)&SystemTime.wHour = L"prop:System.ItemNameDisplay;System.FileDescription";
  ((void (__fastcall *)(struct IPropertyStore *, const PROPERTYKEY *, _SYSTEMTIME *))a2->lpVtbl->SetValue)(
    a2,
    &PKEY_PropList_TileInfo,
    &SystemTime);
  return (unsigned int)v6;
}
