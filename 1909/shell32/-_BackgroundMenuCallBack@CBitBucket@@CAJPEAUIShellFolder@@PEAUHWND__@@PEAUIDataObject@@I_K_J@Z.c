/*
 * XREFs of ?_BackgroundMenuCallBack@CBitBucket@@CAJPEAUIShellFolder@@PEAUHWND__@@PEAUIDataObject@@I_K_J@Z @ 0x1802EF5A0
 * Callers:
 *     <none>
 * Callees:
 *     CDefFolderMenu_MergeMenu @ 0x180087050 (CDefFolderMenu_MergeMenu.c)
 *     SHRestricted @ 0x1800A29A0 (SHRestricted.c)
 *     __security_check_cookie @ 0x180105D80 (__security_check_cookie.c)
 *     ?Stub_GetPosition@@YAXPEAUIDataObject@@PEAUHWND__@@PEAUtagPOINT@@@Z @ 0x1801BB018 (-Stub_GetPosition@@YAXPEAUIDataObject@@PEAUHWND__@@PEAUtagPOINT@@@Z.c)
 *     ?HandleStandardDFM@@YAJPEAUHINSTANCE__@@I_K_JPEBUICIVERBTOIDMAP@@@Z @ 0x18020A9CC (-HandleStandardDFM@@YAJPEAUHINSTANCE__@@I_K_JPEBUICIVERBTOIDMAP@@@Z.c)
 *     ?SHPropertiesForUnk@@YAJPEAUHWND__@@PEAUIUnknown@@PEBGUtagPOINT@@@Z @ 0x18020B660 (-SHPropertiesForUnk@@YAJPEAUHWND__@@PEAUIUnknown@@PEBGUtagPOINT@@@Z.c)
 */

__int64 __fastcall CBitBucket::_BackgroundMenuCallBack(
        IUnknown *psf,
        HWND hwnd,
        IDataObject *pdtobj,
        UINT uMsg,
        WPARAM wParam,
        LPARAM lParam)
{
  unsigned int v6; // ebx
  UINT v9; // esi
  struct tagPOINT v12; // [rsp+30h] [rbp-38h] BYREF

  v6 = 0;
  switch ( uMsg )
  {
    case 5u:
    case 9u:
    case 0xBu:
      return (unsigned int)HandleStandardDFM(
                             (HINSTANCE)&c_rgidmPropertiesBGArray,
                             uMsg,
                             (WCHAR *)wParam,
                             (WCHAR *)lParam,
                             (const struct ICIVERBTOIDMAP *)&c_rgidmPropertiesBGArray);
    case 0xCu:
      if ( wParam )
      {
        if ( wParam == 4294967289 )
          return 1;
        if ( wParam != 4294967291 )
          return (unsigned int)-2147467259;
      }
      Stub_GetPosition(pdtobj, hwnd, &v12);
      return (unsigned int)SHPropertiesForUnk(hwnd, psf, *(const unsigned __int16 **)(lParam + 8), v12);
    case 0xDu:
      return (unsigned int)HandleStandardDFM(
                             (HINSTANCE)&c_rgidmPropertiesBGArray,
                             uMsg,
                             (WCHAR *)wParam,
                             (WCHAR *)lParam,
                             (const struct ICIVERBTOIDMAP *)&c_rgidmPropertiesBGArray);
  }
  if ( uMsg <= 0xE )
    return (unsigned int)-2147467263;
  if ( uMsg <= 0x10 )
    return (unsigned int)HandleStandardDFM(
                           (HINSTANCE)&c_rgidmPropertiesBGArray,
                           uMsg,
                           (WCHAR *)wParam,
                           (WCHAR *)lParam,
                           (const struct ICIVERBTOIDMAP *)&c_rgidmPropertiesBGArray);
  if ( uMsg != 17 )
    return (unsigned int)-2147467263;
  if ( (wParam & 0x10002) == 0 )
  {
    v9 = *(_DWORD *)(lParam + 12);
    CDefFolderMenu_MergeMenu(g_hinst, 0xDCu, 0, lParam);
    if ( SHRestricted(REST_BITBUCKNOPROP) )
      EnableMenuItem(*(HMENU *)lParam, v9, 1u);
  }
  return v6;
}
