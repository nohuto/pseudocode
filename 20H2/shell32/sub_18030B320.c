/*
 * XREFs of sub_18030B320 @ 0x18030B320
 * Callers:
 *     sub_180302D60 @ 0x180302D60 (sub_180302D60.c)
 *     sub_180314FF0 @ 0x180314FF0 (sub_180314FF0.c)
 *     sub_18031906C @ 0x18031906C (sub_18031906C.c)
 * Callees:
 *     sub_18030B374 @ 0x18030B374 (sub_18030B374.c)
 */

__int64 __fastcall sub_18030B320(__int64 a1, int a2, int a3)
{
  __int64 result; // rax

  if ( !*(_BYTE *)(a1 + 155) && !*(_BYTE *)(a1 + 152) || a2 == 1 )
    return sub_18030B374(a1, a2, a3, 15, 0x3FD999999999999ALL, 0x3FB999999999999ALL, 15);
  return result;
}
