/*
 * XREFs of ?_GetVolumeLimit@@YA_KPEBG@Z @ 0x180447980
 * Callers:
 *     ?_HandleFileTooLarge@CFSTransfer@@AEAAJXZ @ 0x180447E60 (-_HandleFileTooLarge@CFSTransfer@@AEAAJXZ.c)
 * Callees:
 *     __security_check_cookie @ 0x1801117C0 (__security_check_cookie.c)
 *     memset_0 @ 0x180112B9C (memset_0.c)
 *     GetVolumeFlags @ 0x180275FA0 (GetVolumeFlags.c)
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
