/*
 * XREFs of sub_180011160 @ 0x180011160
 * Callers:
 *     <none>
 * Callees:
 *     sub_18000AB70 @ 0x18000AB70 (sub_18000AB70.c)
 *     sub_18001124C @ 0x18001124C (sub_18001124C.c)
 *     sub_180011284 @ 0x180011284 (sub_180011284.c)
 *     sub_1800113AC @ 0x1800113AC (sub_1800113AC.c)
 *     sub_1800B6DA8 @ 0x1800B6DA8 (sub_1800B6DA8.c)
 *     sub_1800C9170 @ 0x1800C9170 (sub_1800C9170.c)
 *     sub_1800E2310 @ 0x1800E2310 (sub_1800E2310.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall sub_180011160(__int64 a1, __int64 a2, __int64 a3)
{
  int v4; // edi
  __int64 v5; // rcx
  __int64 v6; // r8
  __int64 v8; // [rsp+30h] [rbp-28h] BYREF
  __int64 v9[2]; // [rsp+38h] [rbp-20h] BYREF

  if ( (qword_1806DA480 & 1) != 0 )
    sub_1800C9170(a1, &unk_180622400, a3, 1LL, v9);
  v8 = 0LL;
  v4 = sub_1800113AC(a1, &v8);
  if ( v4 < 0 )
    goto LABEL_14;
  if ( (unsigned int)sub_18001124C(a1) )
  {
    v9[0] = 0LL;
    v4 = sub_180011284(a1, v8, v9);
    if ( v4 >= 0 && (unsigned int)sub_18001124C(a1) )
      sub_18000AB70(a1, v8, v9[0]);
    sub_1800E2310(v9);
  }
  if ( v4 < 0 || !(unsigned int)sub_18001124C(a1) )
LABEL_14:
    sub_1800B6DA8(a1 + 136, 0LL);
  if ( (qword_1806DA480 & 1) != 0 )
    sub_1800C9170(v5, &unk_1806217E0, v6, 1LL, v9);
  sub_1800E2310(&v8);
  return (unsigned int)v4;
}
