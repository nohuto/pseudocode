/*
 * XREFs of ?IsBlueFoldersEnabled@@YA_NXZ @ 0x1803EE620
 * Callers:
 *     ?GetIconId@CFolderThumbnail@@AEBA?AW4SHSTOCKICONID@@_N@Z @ 0x1803EE334 (-GetIconId@CFolderThumbnail@@AEBA-AW4SHSTOCKICONID@@_N@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x1800DF240 (__security_check_cookie.c)
 */

bool IsBlueFoldersEnabled(void)
{
  int v0; // eax
  DWORD v2; // [rsp+40h] [rbp-28h] BYREF
  DWORD v3; // [rsp+44h] [rbp-24h] BYREF
  int v4; // [rsp+48h] [rbp-20h] BYREF

  v0 = dword_1805FF1FC;
  if ( !dword_1805FF1FC )
  {
    v3 = 0;
    v2 = 4;
    if ( RegGetValueW(
           HKEY_LOCAL_MACHINE,
           L"Software\\Microsoft\\Windows\\CurrentVersion\\FlightedFeatures",
           L"BlueFolders",
           0x10010u,
           &v3,
           &v4,
           &v2) )
    {
      v0 = 2;
    }
    else
    {
      v0 = (v4 != 1) + 1;
    }
    dword_1805FF1FC = v0;
  }
  return v0 == 1;
}
