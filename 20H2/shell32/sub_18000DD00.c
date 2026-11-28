/*
 * XREFs of sub_18000DD00 @ 0x18000DD00
 * Callers:
 *     sub_18000DB2C @ 0x18000DB2C (sub_18000DB2C.c)
 * Callees:
 *     sub_180099A4C @ 0x180099A4C (sub_180099A4C.c)
 */

__int64 __fastcall sub_18000DD00(__int64 a1)
{
  __int64 result; // rax

  sub_180099A4C();
  *(_QWORD *)a1 = &off_1805949C0;
  *(_QWORD *)(a1 + 200) = off_1805949A8;
  *(_QWORD *)(a1 + 208) = off_180594980;
  *(_QWORD *)(a1 + 224) = off_180594948;
  *(_QWORD *)(a1 + 232) = off_180594910;
  *(_QWORD *)(a1 + 240) = off_1805948D8;
  *(_QWORD *)(a1 + 248) = off_180594888;
  result = a1;
  *(_QWORD *)(a1 + 328) = 0LL;
  *(_DWORD *)(a1 + 308) = -2147467259;
  return result;
}
