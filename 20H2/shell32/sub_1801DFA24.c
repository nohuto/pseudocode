/*
 * XREFs of sub_1801DFA24 @ 0x1801DFA24
 * Callers:
 *     sub_18005EAD8 @ 0x18005EAD8 (sub_18005EAD8.c)
 *     sub_1801DDE94 @ 0x1801DDE94 (sub_1801DDE94.c)
 *     sub_1801FC834 @ 0x1801FC834 (sub_1801FC834.c)
 *     sub_1801FDB88 @ 0x1801FDB88 (sub_1801FDB88.c)
 * Callees:
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     sub_18011D9F8 @ 0x18011D9F8 (sub_18011D9F8.c)
 *     sub_1801DDBFC @ 0x1801DDBFC (sub_1801DDBFC.c)
 */

_UNKNOWN **__fastcall sub_1801DFA24(volatile signed __int32 *a1, unsigned __int8 a2, unsigned __int8 a3)
{
  int v3; // edi
  __int64 v5; // r8
  unsigned int v6; // esi
  __int64 v8; // [rsp+40h] [rbp-28h] BYREF
  int v9; // [rsp+48h] [rbp-20h] BYREF
  char v10; // [rsp+4Ch] [rbp-1Ch]

  v3 = a3;
  LODWORD(v5) = *a1;
  v6 = a2;
  if ( (*a1 & 2) == 0 )
  {
    v5 = *(_QWORD *)sub_1801DDBFC(a1, (signed __int32 *)&v8);
    v8 = v5;
  }
  v10 = 0;
  v9 = 1;
  return sub_18011D9F8(
           (__int64)(a1 + 2),
           0xA3B12Du,
           ((unsigned int)v5 >> 8) & 1,
           ((unsigned int)v5 >> 9) & 1,
           (__int64)&v9,
           v6,
           v3,
           1LL);
}
