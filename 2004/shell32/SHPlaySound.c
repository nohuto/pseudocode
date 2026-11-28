/*
 * XREFs of SHPlaySound @ 0x18051ABCC
 * Callers:
 *     BBPurgeAll @ 0x1802A98E4 (BBPurgeAll.c)
 *     ?PlaySoundW@CUserNotification@@UEAAJPEBG@Z @ 0x18039B120 (-PlaySoundW@CUserNotification@@UEAAJPEBG@Z.c)
 *     ?Popup@CMenuDeskBar@@UEAAJPEAU_POINTL@@PEAU_RECTL@@H@Z @ 0x180535060 (-Popup@CMenuDeskBar@@UEAAJPEAU_POINTL@@PEAU_RECTL@@H@Z.c)
 *     ?_DropDownOrExec@CMenuToolbarBase@@IEAA_JIH@Z @ 0x180547848 (-_DropDownOrExec@CMenuToolbarBase@@IEAA_JIH@Z.c)
 *     ?_Dropped@CMenuSFToolbar@@MEAAXHH@Z @ 0x18054D0D0 (-_Dropped@CMenuSFToolbar@@MEAAXHH@Z.c)
 * Callees:
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ @ 0x18006E7A0 (-StringCchPrintfW@@YAJPEAG_KPEBGZZ.c)
 *     __security_check_cookie @ 0x1801117C0 (__security_check_cookie.c)
 */

__int64 __fastcall SHPlaySound(LPCWSTR pszSound)
{
  int v2; // esi
  int i; // edi
  const wchar_t *v4; // r9
  int v5; // ebx
  DWORD pcbData[4]; // [rsp+30h] [rbp-458h] BYREF
  WCHAR pszSubKey[264]; // [rsp+40h] [rbp-448h] BYREF
  _WORD pvData[264]; // [rsp+250h] [rbp-238h] BYREF

  v2 = 0;
  for ( i = 0; ; i ^= 1u )
  {
    v4 = L".Default";
    if ( !i )
      v4 = L"Explorer";
    v5 = StringCchPrintfW(pszSubKey, 260LL, L"AppEvents\\Schemes\\Apps\\%s\\%s\\.current", v4, pszSound);
    if ( v5 >= 0 )
    {
      pcbData[0] = 520;
      if ( !SHGetValueW(HKEY_CURRENT_USER, pszSubKey, 0LL, 0LL, pvData, pcbData) && pcbData[0] && pvData[0] )
        break;
    }
LABEL_10:
    if ( !v5 || v2 )
      return (unsigned int)v5;
    v2 = 1;
  }
  if ( !PlaySoundW(pszSound, 0LL, ((i ^ 1) << 22) | 0x292013) )
  {
    v5 = 1;
    goto LABEL_10;
  }
  return 0;
}
