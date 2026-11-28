/*
 * XREFs of sub_180043130 @ 0x180043130
 * Callers:
 *     <none>
 * Callees:
 *     sub_180041AC0 @ 0x180041AC0 (sub_180041AC0.c)
 *     sub_1800C9170 @ 0x1800C9170 (sub_1800C9170.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 */

__int64 __fastcall sub_180043130(__int64 a1, __int64 a2, __int64 a3)
{
  __int64 v4; // rcx
  unsigned int v5; // ebx
  __int64 v6; // r8
  _BYTE v8[16]; // [rsp+30h] [rbp-28h] BYREF

  if ( (qword_1806DA480 & 1) != 0 )
    sub_1800C9170(a1, &unk_180622520, a3, 1LL, v8);
  v5 = sub_180041AC0(*(_QWORD *)(a1 + 72));
  if ( (qword_1806DA480 & 1) != 0 )
    sub_1800C9170(v4, &unk_1806215F0, v6, 1LL, v8);
  return v5;
}
