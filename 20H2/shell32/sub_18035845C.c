/*
 * XREFs of sub_18035845C @ 0x18035845C
 * Callers:
 *     sub_1800BCFC0 @ 0x1800BCFC0 (sub_1800BCFC0.c)
 * Callees:
 *     sub_180055790 @ 0x180055790 (sub_180055790.c)
 *     sub_180103AB4 @ 0x180103AB4 (sub_180103AB4.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 */

__int64 __fastcall sub_18035845C(HKEY a1, DWORD a2, __int64 a3, _QWORD *a4, _WORD *a5)
{
  LSTATUS v7; // eax
  _WORD *v9; // [rsp+40h] [rbp-C0h] BYREF
  DWORD cchName; // [rsp+48h] [rbp-B8h] BYREF
  __int64 v11; // [rsp+50h] [rbp-B0h] BYREF
  WCHAR Name[264]; // [rsp+60h] [rbp-A0h] BYREF

  v9 = a5;
  *a4 = 0LL;
  *a5 = 0;
  cchName = 260;
  v11 = 260LL;
  v7 = RegEnumKeyExW(a1, a2, Name, &cchName, 0LL, 0LL, 0LL, 0LL);
  if ( v7 == 259 )
    return 1LL;
  if ( v7 )
    return 2147500037LL;
  sub_180103AB4(
    a5,
    0x104uLL,
    L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer\\PostBootReminders\\",
    &v9,
    (unsigned __int64 *)&v11,
    0);
  sub_180055790(v9, v11, (__int64)Name);
  return SHCreatePropertyBagOnRegKey(a1, Name, 0LL, &stru_1805F4118, a4);
}
