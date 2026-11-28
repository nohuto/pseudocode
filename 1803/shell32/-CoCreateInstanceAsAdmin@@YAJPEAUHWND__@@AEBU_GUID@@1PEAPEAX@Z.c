/*
 * XREFs of ?CoCreateInstanceAsAdmin@@YAJPEAUHWND__@@AEBU_GUID@@1PEAPEAX@Z @ 0x18016483C
 * Callers:
 *     ?_ShowRecordingGlobalSettingsDialog@CCDBurn@@AEAAXPEAUHWND__@@@Z @ 0x180171CA0 (-_ShowRecordingGlobalSettingsDialog@CCDBurn@@AEAAXPEAUHWND__@@@Z.c)
 *     SHChkDskDriveEx @ 0x1801B5CB0 (SHChkDskDriveEx.c)
 *     SHFormatDrive @ 0x1801B5F40 (SHFormatDrive.c)
 *     ?SetLabel@CMtPtLocal@@UEAAJPEAUHWND__@@PEBG@Z @ 0x1802BBE90 (-SetLabel@CMtPtLocal@@UEAAJPEAUHWND__@@PEBG@Z.c)
 *     ?_ApplyFileAttributesRetainElevatedHelper@CFilePropSheetPage@@IEAAHPEBGPEAUHWND__@@PEAH@Z @ 0x1802DE7A0 (-_ApplyFileAttributesRetainElevatedHelper@CFilePropSheetPage@@IEAAHPEBGPEAUHWND__@@PEAH@Z.c)
 *     ?EjectDiscImageWithElevation@@YAJPEBGPEAUHWND__@@@Z @ 0x180302894 (-EjectDiscImageWithElevation@@YAJPEBGPEAUHWND__@@@Z.c)
 *     ?MountThreadProc@@YAKPEAX@Z @ 0x180303A30 (-MountThreadProc@@YAKPEAX@Z.c)
 *     _SaveLinkWithElevation @ 0x1803F66FC (_SaveLinkWithElevation.c)
 * Callees:
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ @ 0x180039B10 (-StringCchPrintfW@@YAJPEAG_KPEBGZZ.c)
 *     __security_check_cookie @ 0x1800DF240 (__security_check_cookie.c)
 *     memset_0 @ 0x1800ECC36 (memset_0.c)
 */

HRESULT __fastcall CoCreateInstanceAsAdmin(HWND a1, const struct _GUID *a2, const struct _GUID *a3, void **a4)
{
  HRESULT result; // eax
  BIND_OPTS pBindOptions; // [rsp+20h] [rbp-328h] BYREF
  int v9; // [rsp+34h] [rbp-314h]
  HWND v10; // [rsp+48h] [rbp-300h]
  OLECHAR sz[56]; // [rsp+50h] [rbp-2F8h] BYREF
  WCHAR pszName[304]; // [rsp+C0h] [rbp-288h] BYREF

  *a4 = 0LL;
  if ( !StringFromGUID2(a2, sz, 50) )
    return -2147024882;
  result = StringCchPrintfW(pszName, 300LL, L"Elevation:Administrator!new:%s", sz);
  if ( result >= 0 )
  {
    memset_0(&pBindOptions, 0, 0x30uLL);
    pBindOptions.cbStruct = 48;
    v10 = a1;
    v9 = 4;
    return CoGetObject(pszName, &pBindOptions, a3, a4);
  }
  return result;
}
