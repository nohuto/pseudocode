/*
 * XREFs of sub_1802110E4 @ 0x1802110E4
 * Callers:
 *     sub_180219904 @ 0x180219904 (sub_180219904.c)
 * Callees:
 *     sub_180019B04 @ 0x180019B04 (sub_180019B04.c)
 *     sub_180058BE0 @ 0x180058BE0 (sub_180058BE0.c)
 *     sub_180058D2C @ 0x180058D2C (sub_180058D2C.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     sub_180217D90 @ 0x180217D90 (sub_180217D90.c)
 */

// Hidden C++ exception states: #wind=6
char *__fastcall sub_1802110E4(char *a1)
{
  HMODULE v2; // rax
  unsigned __int16 v3; // r8
  bool v4; // di
  void *v6; // [rsp+20h] [rbp-50h]
  HMODULE hLibModule; // [rsp+38h] [rbp-38h] BYREF
  void **p_pv; // [rsp+40h] [rbp-30h]
  void *v9; // [rsp+48h] [rbp-28h] BYREF
  char v10; // [rsp+50h] [rbp-20h]
  char *v11; // [rsp+58h] [rbp-18h]
  LPVOID pv; // [rsp+60h] [rbp-10h] BYREF

  v11 = a1;
  *(_QWORD *)a1 = 0LL;
  hLibModule = 0LL;
  pv = 0LL;
  p_pv = &pv;
  v9 = 0LL;
  v10 = 1;
  v2 = (HMODULE)sub_180217D90(&hLibModule);
  v4 = (int)sub_180019B04(
              v2,
              8762LL,
              v3,
              (__int64 (__fastcall *)(_QWORD, size_t, char **))sub_1800219E0,
              v6,
              (char *)&v9) >= 0;
  if ( v10 )
    sub_180058D2C(p_pv, v9);
  if ( v4 )
    sub_180058BE0(a1, (const char *)L"%ls%ls", pv, L"FileDescription");
  if ( pv )
    CoTaskMemFree(pv);
  if ( hLibModule )
    FreeLibrary(hLibModule);
  return a1;
}
