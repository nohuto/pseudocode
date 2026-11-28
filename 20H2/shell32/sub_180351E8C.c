/*
 * XREFs of sub_180351E8C @ 0x180351E8C
 * Callers:
 *     sub_1801068A8 @ 0x1801068A8 (sub_1801068A8.c)
 * Callees:
 *     sub_18006CA9C @ 0x18006CA9C (sub_18006CA9C.c)
 *     sub_1801069A0 @ 0x1801069A0 (sub_1801069A0.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 */

__int64 __fastcall sub_180351E8C(const WCHAR *a1, bool *a2)
{
  int v2; // eax
  unsigned int v3; // ebx
  DEVPROPKEY v5; // [rsp+20h] [rbp-28h] BYREF
  _UNKNOWN *retaddr; // [rsp+48h] [rbp+0h]

  *a2 = 0;
  v5.pid = 4;
  v5.fmtid = (DEVPROPGUID)xmmword_1806376D0;
  v2 = sub_1801069A0(a1, &v5, (__int64)L"DEVPKEY_Storage_System_Critical", a2);
  v3 = v2;
  if ( v2 >= 0 )
    return 0LL;
  sub_18006CA9C(
    (int)retaddr,
    1998,
    (int)"onecoreuap\\internal\\shell\\inc\\private\\SharedStorageSources\\mtptl2.cpp",
    v2);
  return v3;
}
