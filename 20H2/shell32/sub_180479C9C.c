/*
 * XREFs of sub_180479C9C @ 0x180479C9C
 * Callers:
 *     sub_180472BD4 @ 0x180472BD4 (sub_180472BD4.c)
 *     sub_180478E48 @ 0x180478E48 (sub_180478E48.c)
 *     sub_180479414 @ 0x180479414 (sub_180479414.c)
 * Callees:
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     SHGetLocalizedName @ 0x18022DD60 (SHGetLocalizedName.c)
 *     SHSetLocalizedName @ 0x18022E680 (SHSetLocalizedName.c)
 */

int __fastcall sub_180479C9C(const WCHAR *a1, const WCHAR *a2)
{
  int result; // eax
  int pidsRes[4]; // [rsp+20h] [rbp-238h] BYREF
  WCHAR pszResModule[264]; // [rsp+30h] [rbp-228h] BYREF

  result = SHGetLocalizedName(a1, pszResModule, 0x104u, pidsRes);
  if ( result >= 0 )
    return SHSetLocalizedName(a2, pszResModule, pidsRes[0]);
  return result;
}
