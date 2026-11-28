/*
 * XREFs of sub_180110904 @ 0x180110904
 * Callers:
 *     sub_1800568F0 @ 0x1800568F0 (sub_1800568F0.c)
 * Callees:
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 */

__int64 __fastcall sub_180110904(PCWSTR psz1)
{
  __int64 v2; // r8
  unsigned int v3; // ebx
  WCHAR psz2[264]; // [rsp+30h] [rbp-228h] BYREF

  SHGetFolderPathW_0(0LL, 38, 0LL, 0, psz2);
  v2 = -1LL;
  v3 = 0;
  do
    ++v2;
  while ( psz1[v2] );
  LOBYTE(v3) = StrCmpNIW_0(psz1, psz2, v2) == 0;
  return v3;
}
