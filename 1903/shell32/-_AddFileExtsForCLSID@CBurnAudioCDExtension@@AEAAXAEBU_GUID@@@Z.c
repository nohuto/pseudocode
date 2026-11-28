/*
 * XREFs of ?_AddFileExtsForCLSID@CBurnAudioCDExtension@@AEAAXAEBU_GUID@@@Z @ 0x1801ADB64
 * Callers:
 *     ?_AddAllExts@CBurnAudioCDExtension@@AEAAXXZ @ 0x1801AD924 (-_AddAllExts@CBurnAudioCDExtension@@AEAAXXZ.c)
 *     ?_CountOfAudioFilesForHandler@CBurnAudioCDExtension@@AEAAKPEAUIDataObject@@AEBU_GUID@@@Z @ 0x1801AF68C (-_CountOfAudioFilesForHandler@CBurnAudioCDExtension@@AEAAKPEAUIDataObject@@AEBU_GUID@@@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x180105910 (__security_check_cookie.c)
 *     ?_AddFileExtsForKey@CBurnAudioCDExtension@@AEAAXPEBG@Z @ 0x1801ADC04 (-_AddFileExtsForKey@CBurnAudioCDExtension@@AEAAXPEBG@Z.c)
 */

void __fastcall CBurnAudioCDExtension::_AddFileExtsForCLSID(CBurnAudioCDExtension *this, const struct _GUID *a2)
{
  WCHAR pszMore[40]; // [rsp+20h] [rbp-278h] BYREF
  WCHAR pszPathOut[264]; // [rsp+70h] [rbp-228h] BYREF

  pszMore[0] = 0;
  SHStringFromGUIDW(a2, pszMore, 39LL);
  if ( PathCchCombine(
         pszPathOut,
         0x104uLL,
         L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer\\CD Burning\\AudioBurnHandlers",
         pszMore) >= 0 )
    CBurnAudioCDExtension::_AddFileExtsForKey(this, pszPathOut);
}
