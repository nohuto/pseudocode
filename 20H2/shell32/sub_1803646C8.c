/*
 * XREFs of sub_1803646C8 @ 0x1803646C8
 * Callers:
 *     sub_180360720 @ 0x180360720 (sub_180360720.c)
 * Callees:
 *     sub_180005070 @ 0x180005070 (sub_180005070.c)
 */

_DWORD *__fastcall sub_1803646C8(__int64 a1)
{
  _DWORD *result; // rax
  void *v3; // rbx

  result = LocalAlloc(0x40u, 8uLL);
  v3 = result;
  if ( result )
  {
    result[1] = 0;
    *result = 0;
    sub_180005070(*(__int64 **)(a1 + 48), word_1806D54E6, result, 8u);
    return LocalFree(v3);
  }
  return result;
}
