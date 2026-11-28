/*
 * XREFs of ?_AddContactProperties@CAppInstanceFolder@@AEAAJPEAUIPropertyStore@@PEBG@Z @ 0x180344908
 * Callers:
 *     ?_ParseAsContact@CAppInstanceFolder@@AEAAJPEBGPEAUIBindCtx@@PEAPEAU_ITEMID_CHILD@@@Z @ 0x180345140 (-_ParseAsContact@CAppInstanceFolder@@AEAAJPEBGPEAUIBindCtx@@PEAPEAU_ITEMID_CHILD@@@Z.c)
 * Callees:
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ @ 0x18007B934 (-StringCchPrintfW@@YAJPEAG_KPEBGZZ.c)
 *     ?ResultFromKnownLastError@@YAJXZ @ 0x18007E388 (-ResultFromKnownLastError@@YAJXZ.c)
 *     __security_check_cookie @ 0x1800EE280 (__security_check_cookie.c)
 *     memset_0 @ 0x1800EEDA8 (memset_0.c)
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 *     ?DisplayNameOfAsString@@YAJPEAUIShellFolder@@PEFBU_ITEMIDLIST_RELATIVE@@KPEAPEAG@Z @ 0x180343010 (-DisplayNameOfAsString@@YAJPEAUIShellFolder@@PEFBU_ITEMIDLIST_RELATIVE@@KPEAPEAG@Z.c)
 *     ?GetCacheLocationForImage@@YAJPEBGPEAG_K@Z @ 0x1803433E4 (-GetCacheLocationForImage@@YAJPEBGPEAG_K@Z.c)
 *     IPropertyStore_GetFileTime @ 0x180473C38 (IPropertyStore_GetFileTime.c)
 *     IPropertyStore_SetFileTime @ 0x180473D18 (IPropertyStore_SetFileTime.c)
 *     IPropertyStore_SetBool @ 0x1804742C0 (IPropertyStore_SetBool.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CAppInstanceFolder::_AddContactProperties(
        CAppInstanceFolder *this,
        IPropertyStore *pPropStore,
        wchar_t *pszDisplayName)
{
  int v6; // edi
  const _tagpropertykey *v7; // rdx
  int v8; // r8d
  const _tagpropertykey *v9; // rdx
  unsigned __int64 v10; // r8
  _FILETIME fileTime; // [rsp+38h] [rbp-D0h] BYREF
  _FILETIME FileTime; // [rsp+40h] [rbp-C8h] BYREF
  _FILETIME fileTimeFromApp; // [rsp+48h] [rbp-C0h]
  _SYSTEMTIME systemTime; // [rsp+50h] [rbp-B8h] BYREF
  wchar_t *v16; // [rsp+60h] [rbp-A8h]
  wchar_t szImageParsingName[264]; // [rsp+70h] [rbp-98h] BYREF
  wchar_t szParsingPath[268]; // [rsp+280h] [rbp+178h] BYREF

  fileTimeFromApp = (_FILETIME)-2LL;
  systemTime.wHour = 31;
  v16 = pszDisplayName;
  v6 = pPropStore->SetValue(pPropStore, &PKEY_ItemId, (const tagPROPVARIANT *)&systemTime.wHour);
  if ( v6 >= 0 )
  {
    systemTime.wHour = 19;
    LODWORD(v16) = 4456448;
    v6 = pPropStore->SetValue(pPropStore, &PKEY_SFGAOFlags, (const tagPROPVARIANT *)&systemTime.wHour);
    if ( v6 >= 0 )
    {
      v6 = IPropertyStore_SetBool(pPropStore, &PKEY_IsFolder, 0);
      if ( v6 >= 0 )
      {
        if ( IPropertyStore_GetFileTime(pPropStore, v7, v8, (_FILETIME *)&systemTime) < 0 )
        {
          *(_QWORD *)&systemTime.wHour = 0LL;
          v16 = 0LL;
          GetSystemTime((LPSYSTEMTIME)&systemTime.wHour);
          if ( SystemTimeToFileTime((const SYSTEMTIME *)&systemTime.wHour, &FileTime) || ResultFromKnownLastError() >= 0 )
            IPropertyStore_SetFileTime(pPropStore, v9, FileTime, SHTF_UTC|SHTF_FILETIME, SHTF_UTC|SHTF_FILETIME);
        }
        fileTime = 0LL;
        CoTaskMemFree(0LL);
        if ( (int)DisplayNameOfAsString(0LL, this->_spidl._obj, 0x8000u, (wchar_t **)&fileTime) >= 0
          && (int)StringCchPrintfW(&szParsingPath[4], 0x104uLL, L"%s\\%s", fileTime, pszDisplayName) >= 0 )
        {
          memset_0(&szImageParsingName[4], 0, 0x208uLL);
          if ( (int)GetCacheLocationForImage(&szParsingPath[4], &szImageParsingName[4], v10) >= 0 )
          {
            systemTime.wHour = 31;
            v16 = &szImageParsingName[4];
            pPropStore->SetValue(pPropStore, &PKEY_ImageParsingName, (const tagPROPVARIANT *)&systemTime.wHour);
          }
        }
        CoTaskMemFree(*(LPVOID *)&fileTime);
      }
    }
  }
  systemTime.wHour = 31;
  v16 = L"prop:System.ItemNameDisplay;System.FileDescription";
  pPropStore->SetValue(pPropStore, &PKEY_PropList_ContentViewModeForBrowse, (const tagPROPVARIANT *)&systemTime.wHour);
  systemTime.wHour = 31;
  v16 = L"prop:System.ItemNameDisplay;System.FileDescription";
  pPropStore->SetValue(pPropStore, &PKEY_PropList_TileInfo, (const tagPROPVARIANT *)&systemTime.wHour);
  return (unsigned int)v6;
}
