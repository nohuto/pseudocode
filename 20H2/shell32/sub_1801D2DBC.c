/*
 * XREFs of sub_1801D2DBC @ 0x1801D2DBC
 * Callers:
 *     sub_1801D54E8 @ 0x1801D54E8 (sub_1801D54E8.c)
 * Callees:
 *     sub_180019B04 @ 0x180019B04 (sub_180019B04.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     sub_18052194C @ 0x18052194C (sub_18052194C.c)
 */

__int64 __fastcall sub_1801D2DBC(__int64 a1, __int64 a2, unsigned __int16 a3)
{
  __int64 v3; // rbx
  void *v5; // [rsp+20h] [rbp-48h]
  LPVOID pv; // [rsp+40h] [rbp-28h] BYREF
  __int64 v7; // [rsp+48h] [rbp-20h] BYREF

  v3 = 0LL;
  if ( (int)sub_180019B04(
              hInstance,
              12596LL,
              a3,
              (__int64 (__fastcall *)(_QWORD, size_t, char **))sub_1800219E0,
              v5,
              (char *)&pv) >= 0 )
  {
    if ( (int)sub_18052194C(1280, (_DWORD)pv, 0, 0, (__int64)&v7) >= 0 )
      v3 = v7;
    CoTaskMemFree(pv);
  }
  return v3;
}
