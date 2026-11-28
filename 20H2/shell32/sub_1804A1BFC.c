/*
 * XREFs of sub_1804A1BFC @ 0x1804A1BFC
 * Callers:
 *     sub_1804A2060 @ 0x1804A2060 (sub_1804A2060.c)
 * Callees:
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 */

BOOL __fastcall sub_1804A1BFC(__int64 a1)
{
  __int64 v1; // rdx
  DWORD FileSystemFlags; // [rsp+40h] [rbp-28h] BYREF
  WCHAR RootPathName; // [rsp+48h] [rbp-20h] BYREF

  v1 = *(unsigned int *)(a1 + 16);
  RootPathName = 0;
  api_ms_win_shcore_path_l1_1_0_172(&RootPathName, v1);
  return GetVolumeInformationW(&RootPathName, 0LL, 0, 0LL, 0LL, &FileSystemFlags, 0LL, 0);
}
