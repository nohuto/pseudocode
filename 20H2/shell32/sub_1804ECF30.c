/*
 * XREFs of sub_1804ECF30 @ 0x1804ECF30
 * Callers:
 *     <none>
 * Callees:
 *     sub_18008D314 @ 0x18008D314 (sub_18008D314.c)
 *     sub_1800C9170 @ 0x1800C9170 (sub_1800C9170.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     sub_1804ECAA0 @ 0x1804ECAA0 (sub_1804ECAA0.c)
 */

__int64 __fastcall sub_1804ECF30(__int64 a1, unsigned int a2, __int64 a3)
{
  __int64 v4; // rdi
  unsigned int v5; // ebx
  __int64 v6; // rdi
  int v7; // eax
  bool v8; // si
  _BYTE v10[16]; // [rsp+30h] [rbp-38h] BYREF

  v4 = a2;
  if ( (qword_1806DA480 & 1) != 0 )
    sub_1800C9170(a1, &stru_180620E80, a3, 1u, (PEVENT_DATA_DESCRIPTOR)v10);
  v5 = -2147467259;
  if ( (unsigned int)v4 < 9 )
  {
    v6 = 4 * v4;
    v5 = 0;
    v7 = sub_18008D314((PCWSTR)(&off_1806D3EF0)[v6 + 2]);
    v8 = v7 != 0;
    if ( LOBYTE((&off_1806D3EF0)[v6 + 1]) != (v7 != 0) )
    {
      if ( !v7 )
        v5 = sub_1804ECAA0(a1, (&off_1806D3EF0)[v6]);
      LOBYTE((&off_1806D3EF0)[v6 + 1]) = v8;
    }
  }
  if ( (qword_1806DA480 & 1) != 0 )
    sub_1800C9170(a1, &stru_180622FC0, a3, 1u, (PEVENT_DATA_DESCRIPTOR)v10);
  return v5;
}
