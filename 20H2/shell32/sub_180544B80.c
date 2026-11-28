/*
 * XREFs of sub_180544B80 @ 0x180544B80
 * Callers:
 *     sub_1800AB6A0 @ 0x1800AB6A0 (sub_1800AB6A0.c)
 *     sub_18013A5C0 @ 0x18013A5C0 (sub_18013A5C0.c)
 *     sub_18013A5D0 @ 0x18013A5D0 (sub_18013A5D0.c)
 *     sub_180544D34 @ 0x180544D34 (sub_180544D34.c)
 *     sub_180547C20 @ 0x180547C20 (sub_180547C20.c)
 *     sub_180554CE0 @ 0x180554CE0 (sub_180554CE0.c)
 * Callees:
 *     sub_1805444F0 @ 0x1805444F0 (sub_1805444F0.c)
 */

__int64 __fastcall sub_180544B80(_DWORD *a1)
{
  __int64 result; // rax

  result = (unsigned int)--a1[6];
  if ( (int)result <= 0 )
  {
    sub_1805444F0(a1, 1);
    return 0LL;
  }
  return result;
}
