/*
 * XREFs of sub_180284DAC @ 0x180284DAC
 * Callers:
 *     sub_180284D30 @ 0x180284D30 (sub_180284D30.c)
 *     sub_1802CAB50 @ 0x1802CAB50 (sub_1802CAB50.c)
 *     sub_1803F04AC @ 0x1803F04AC (sub_1803F04AC.c)
 * Callees:
 *     sub_180056860 @ 0x180056860 (sub_180056860.c)
 *     sub_180058D2C @ 0x180058D2C (sub_180058D2C.c)
 *     sub_1800B0A1C @ 0x1800B0A1C (sub_1800B0A1C.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     sub_180284584 @ 0x180284584 (sub_180284584.c)
 *     sub_180287010 @ 0x180287010 (sub_180287010.c)
 */

bool __fastcall sub_180284DAC(int a1)
{
  bool v1; // di
  const WCHAR *v2; // rax
  __int64 v3; // rcx
  LPCWCH lpString2[2]; // [rsp+30h] [rbp-448h] BYREF
  WCHAR v6[264]; // [rsp+40h] [rbp-438h] BYREF
  WCHAR String1[264]; // [rsp+250h] [rbp-228h] BYREF

  v1 = 0;
  v2 = sub_180284584(a1);
  if ( (int)sub_180056860(
              (char *)v6,
              260LL,
              (const char *)L"Software\\Microsoft\\Windows\\CurrentVersion\\FileAssociations\\ApplicationCategories\\%s",
              v2) >= 0
    && sub_1800B0A1C(HKEY_CURRENT_USER, v6, L"Value", 2u, String1, 0x104u) >= 0 )
  {
    lpString2[0] = 0LL;
    sub_180058D2C((void **)lpString2, 0LL);
    if ( (int)sub_180287010(v3, lpString2) >= 0 )
      v1 = CompareStringOrdinal(String1, -1, lpString2[0], -1, 0) == 2;
    if ( lpString2[0] )
      CoTaskMemFree((LPVOID)lpString2[0]);
  }
  return v1;
}
