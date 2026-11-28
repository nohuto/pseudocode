/*
 * XREFs of sub_1802803B8 @ 0x1802803B8
 * Callers:
 *     sub_180046350 @ 0x180046350 (sub_180046350.c)
 *     sub_180120700 @ 0x180120700 (sub_180120700.c)
 * Callees:
 *     <none>
 */

bool __fastcall sub_1802803B8(unsigned __int64 a1)
{
  __int64 v1; // rdx
  bool result; // al

  result = (unsigned int)a1 <= 0x35 && (v1 = 0x2000000020000CLL, _bittest64(&v1, a1)) || (_DWORD)a1 == 67;
  return result;
}
