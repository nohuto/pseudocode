/*
 * XREFs of ?CoCreateInstanceAsAdmin@@YAJPEAUHWND__@@AEBU_GUID@@1PEAPEAX@Z @ 0x1801A8230
 * Callers:
 *     ?_ShowRecordingGlobalSettingsDialog@CCDBurn@@AEAAXPEAUHWND__@@@Z @ 0x1801B5980 (-_ShowRecordingGlobalSettingsDialog@CCDBurn@@AEAAXPEAUHWND__@@@Z.c)
 *     SHChkDskDriveEx @ 0x1801FCCAC (SHChkDskDriveEx.c)
 *     SHFormatDrive @ 0x1801FCF70 (SHFormatDrive.c)
 *     ?SetLabel@CMtPtLocal@@UEAAJPEAUHWND__@@PEBG@Z @ 0x1803199C0 (-SetLabel@CMtPtLocal@@UEAAJPEAUHWND__@@PEBG@Z.c)
 *     ?_ApplyFileAttributesRetainElevatedHelper@CFilePropSheetPage@@IEAAHPEBGPEAUHWND__@@PEAH@Z @ 0x18033E118 (-_ApplyFileAttributesRetainElevatedHelper@CFilePropSheetPage@@IEAAHPEBGPEAUHWND__@@PEAH@Z.c)
 *     ?EjectDiscImageWithElevation@@YAJPEBGPEAUHWND__@@@Z @ 0x180364DA8 (-EjectDiscImageWithElevation@@YAJPEBGPEAUHWND__@@@Z.c)
 *     ?MountThreadProc@@YAKPEAX@Z @ 0x180366020 (-MountThreadProc@@YAKPEAX@Z.c)
 *     _SaveLinkWithElevation @ 0x1804650D8 (_SaveLinkWithElevation.c)
 * Callees:
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ @ 0x180039710 (-StringCchPrintfW@@YAJPEAG_KPEBGZZ.c)
 *     __security_check_cookie @ 0x18010DC90 (__security_check_cookie.c)
 *     memset_0 @ 0x18012290E (memset_0.c)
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
