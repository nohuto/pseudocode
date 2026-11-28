/*
 * XREFs of ?_GetVolumeLimit@@YA_KPEBG@Z @ 0x1804242E8
 * Callers:
 *     ?_HandleFileTooLarge@CFSTransfer@@AEAAJXZ @ 0x1804247BC (-_HandleFileTooLarge@CFSTransfer@@AEAAJXZ.c)
 * Callees:
 *     __security_check_cookie @ 0x180105D80 (__security_check_cookie.c)
 *     memset_0 @ 0x180106E2E (memset_0.c)
 *     GetVolumeFlags @ 0x18024F138 (GetVolumeFlags.c)
 */

unsigned __int64 __fastcall _GetVolumeLimit(char *a1)
{
  WCHAR pszStr1[128]; // [rsp+20h] [rbp-118h] BYREF

  memset_0(pszStr1, 0, sizeof(pszStr1));
  GetVolumeFlags(a1, pszStr1, 0x80u);
  if ( StrCmpICW(pszStr1, L"FAT") && StrCmpICW(pszStr1, L"FAT32") )
    return 0LL;
  else
    return 0xFFFFFFFFLL;
}
