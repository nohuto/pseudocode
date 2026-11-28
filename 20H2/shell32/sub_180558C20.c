/*
 * XREFs of sub_180558C20 @ 0x180558C20
 * Callers:
 *     sub_1804245F0 @ 0x1804245F0 (sub_1804245F0.c)
 *     sub_180559AAC @ 0x180559AAC (sub_180559AAC.c)
 * Callees:
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     sub_180558A40 @ 0x180558A40 (sub_180558A40.c)
 *     sub_180558C94 @ 0x180558C94 (sub_180558C94.c)
 */

__int64 __fastcall sub_180558C20(__int64 a1, __int64 a2)
{
  __int64 result; // rax
  _BYTE v5[8]; // [rsp+20h] [rbp-28h] BYREF
  IID v6; // [rsp+28h] [rbp-20h] BYREF

  *(_OWORD *)a2 = 0LL;
  *(_OWORD *)(a2 + 16) = 0LL;
  *(_QWORD *)(a2 + 32) = 0LL;
  result = sub_180558A40(&v6);
  if ( (int)result >= 0 )
    return sub_180558C94(&v6, a1, a2, v5);
  return result;
}
