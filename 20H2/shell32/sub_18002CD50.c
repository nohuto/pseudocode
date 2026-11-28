/*
 * XREFs of sub_18002CD50 @ 0x18002CD50
 * Callers:
 *     <none>
 * Callees:
 *     sub_18002C26C @ 0x18002C26C (sub_18002C26C.c)
 *     sub_1800B6DA8 @ 0x1800B6DA8 (sub_1800B6DA8.c)
 *     sub_1800C9170 @ 0x1800C9170 (sub_1800C9170.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 */

__int64 __fastcall sub_18002CD50(__int64 a1)
{
  __int64 v1; // rdi
  __int64 v3; // r8
  DirectUI::Element *v4; // rcx
  __int64 v5; // rcx
  __int64 v6; // r8
  _BYTE v8[16]; // [rsp+30h] [rbp-28h] BYREF

  v1 = a1 + 136;
  v3 = *(_QWORD *)(a1 + 136);
  if ( v3 )
  {
    v4 = *(DirectUI::Element **)(a1 + 64);
    if ( v4 )
    {
      if ( (qword_1806DA480 & 1) != 0 )
      {
        sub_1800C9170(v4, &unk_180622760, v3, 1LL, v8);
        v3 = *(_QWORD *)(a1 + 136);
        v4 = *(DirectUI::Element **)(a1 + 64);
      }
      sub_18002C26C(v4, a1 + 108, v3);
      if ( (qword_1806DA480 & 1) != 0 )
        sub_1800C9170(v5, &unk_180621690, v6, 1LL, v8);
    }
  }
  *(_QWORD *)(a1 + 64) = 0LL;
  sub_1800B6DA8(v1, 0LL);
  return 0LL;
}
