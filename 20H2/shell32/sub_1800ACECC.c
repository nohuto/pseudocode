/*
 * XREFs of sub_1800ACECC @ 0x1800ACECC
 * Callers:
 *     sub_1800ACA70 @ 0x1800ACA70 (sub_1800ACA70.c)
 * Callees:
 *     sub_1800ACF24 @ 0x1800ACF24 (sub_1800ACF24.c)
 */

__int64 __fastcall sub_1800ACECC(_DWORD *a1)
{
  __int64 v2; // rcx
  __int64 v3; // rcx
  __int64 result; // rax

  a1[22] = GetSysColor(4);
  a1[24] = GetSysColor(7);
  a1[23] = sub_1800ACF24(v2, 20LL);
  result = sub_1800ACF24(v3, 4294967276LL);
  a1[25] = result;
  return result;
}
