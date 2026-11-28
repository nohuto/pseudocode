/*
 * XREFs of sub_18002C26C @ 0x18002C26C
 * Callers:
 *     sub_18002CD50 @ 0x18002CD50 (sub_18002CD50.c)
 * Callees:
 *     sub_1800286D0 @ 0x1800286D0 (sub_1800286D0.c)
 *     sub_180029B64 @ 0x180029B64 (sub_180029B64.c)
 *     sub_18002ACD0 @ 0x18002ACD0 (sub_18002ACD0.c)
 *     sub_18002C310 @ 0x18002C310 (sub_18002C310.c)
 *     sub_18006F2FC @ 0x18006F2FC (sub_18006F2FC.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall sub_18002C26C(DirectUI::Element *a1, __int64 a2, __int64 a3)
{
  int v7; // [rsp+20h] [rbp-40h] BYREF
  __int128 v8; // [rsp+24h] [rbp-3Ch]
  _DWORD v9[5]; // [rsp+34h] [rbp-2Ch]
  DirectUI::Element *v10; // [rsp+48h] [rbp-18h] BYREF
  unsigned int v11; // [rsp+50h] [rbp-10h] BYREF

  sub_1800286D0((__int64)a1);
  v10 = a1;
  v11 = 0;
  DirectUI::Element::StartDefer(a1, &v11);
  sub_180029B64(a1);
  sub_18002ACD0(a1, a2, a3);
  sub_18006F2FC(&v10);
  if ( (unsigned __int8)sub_18002C310(a3) )
  {
    v7 = 40;
    v8 = 0LL;
    LODWORD(v8) = 1092616192;
    v9[0] = -1;
    *(_QWORD *)&v9[1] = sub_18041E960;
    *(_QWORD *)&v9[3] = a1;
    *((_QWORD *)a1 + 42) = CreateAction(&v7);
  }
  return sub_18006F2FC(&v10);
}
