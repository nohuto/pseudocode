/*
 * XREFs of sub_18047241C @ 0x18047241C
 * Callers:
 *     sub_180476E7C @ 0x180476E7C (sub_180476E7C.c)
 *     sub_18047718C @ 0x18047718C (sub_18047718C.c)
 *     sub_18047892C @ 0x18047892C (sub_18047892C.c)
 * Callees:
 *     sub_180064BA0 @ 0x180064BA0 (sub_180064BA0.c)
 *     sub_1800B14A0 @ 0x1800B14A0 (sub_1800B14A0.c)
 *     sub_18010CFD4 @ 0x18010CFD4 (sub_18010CFD4.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     sub_1801BC714 @ 0x1801BC714 (sub_1801BC714.c)
 *     sub_1804731E8 @ 0x1804731E8 (sub_1804731E8.c)
 */

// Hidden C++ exception states: #wind=4
void __fastcall sub_18047241C(__int64 a1, const WCHAR *a2, _QWORD *a3)
{
  __int64 v5; // rax
  __int64 v6; // [rsp+20h] [rbp-40h] BYREF
  __int64 v7; // [rsp+28h] [rbp-38h]
  __int64 v8; // [rsp+30h] [rbp-30h]
  __int64 v9; // [rsp+38h] [rbp-28h] BYREF
  __int64 v10; // [rsp+40h] [rbp-20h]
  __int64 v11; // [rsp+48h] [rbp-18h]

  *a3 = 0LL;
  v6 = 0LL;
  v7 = 0LL;
  v8 = 0LL;
  v9 = 0LL;
  v10 = 0LL;
  v11 = 0LL;
  sub_180064BA0((__int64)&v6, (__int64)L"Microsoft.Edge.", 0xFFFFFFFFFFFFFFFFuLL);
  sub_1800B14A0((__int64)&v9);
  v10 = -1LL;
  v11 = -1LL;
  if ( (unsigned __int8)sub_1804731E8(a2) )
    sub_1801BC714(&v6, &v9);
  else
    sub_18010CFD4(&v6, (__int64)L"FailedToParseWebDomain", 0x16uLL);
  v5 = v6;
  v6 = 0LL;
  v8 = 0LL;
  v7 = 0LL;
  *a3 = v5;
  sub_1800B14A0((__int64)&v9);
  sub_1800B14A0((__int64)&v6);
}
