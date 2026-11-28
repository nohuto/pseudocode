/*
 * XREFs of ?_HideProvider@CNetFolderEnum@@AEAAHPEBG@Z @ 0x180322DB0
 * Callers:
 *     ?_Next@CNetFolderEnum@@AEAAJPEAPEAU_ITEMID_CHILD@@@Z @ 0x180323594 (-_Next@CNetFolderEnum@@AEAAJPEAPEAU_ITEMID_CHILD@@@Z.c)
 * Callees:
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ @ 0x180039B10 (-StringCchPrintfW@@YAJPEAG_KPEBGZZ.c)
 *     __security_check_cookie @ 0x1800DF240 (__security_check_cookie.c)
 */

__int64 __fastcall CNetFolderEnum::_HideProvider(CNetFolderEnum *this, const unsigned __int16 *a2)
{
  unsigned int pvData; // [rsp+30h] [rbp-238h] BYREF
  unsigned int v4; // [rsp+34h] [rbp-234h] BYREF
  DWORD pcbData; // [rsp+38h] [rbp-230h] BYREF
  WCHAR pszSubKey[264]; // [rsp+40h] [rbp-228h] BYREF

  pvData = 0;
  if ( !(unsigned int)WNetGetProviderTypeW(a2, &v4)
    && (int)StringCchPrintfW(pszSubKey, 260LL, L"Network\\Type\\%d", HIWORD(v4)) >= 0 )
  {
    pcbData = 4;
    SHGetValueW(HKEY_CLASSES_ROOT, pszSubKey, L"HideProvider", 0LL, &pvData, &pcbData);
  }
  return pvData;
}
