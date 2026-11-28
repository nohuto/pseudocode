/*
 * XREFs of sub_180448360 @ 0x180448360
 * Callers:
 *     sub_180448840 @ 0x180448840 (sub_180448840.c)
 * Callees:
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     memset @ 0x180112A6C (memset.c)
 *     sub_180276CC0 @ 0x180276CC0 (sub_180276CC0.c)
 */

__int64 __fastcall sub_180448360(const WCHAR *a1)
{
  WCHAR pszStr1[128]; // [rsp+20h] [rbp-118h] BYREF

  memset(pszStr1, 0, sizeof(pszStr1));
  sub_180276CC0(a1, pszStr1, 0x80u);
  if ( StrCmpICW(pszStr1, L"FAT") && StrCmpICW(pszStr1, L"FAT32") )
    return 0LL;
  else
    return 0xFFFFFFFFLL;
}
