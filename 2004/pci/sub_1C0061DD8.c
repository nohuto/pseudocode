/*
 * XREFs of sub_1C0061DD8 @ 0x1C0061DD8
 * Callers:
 *     sub_1C00177D0 @ 0x1C00177D0 (sub_1C00177D0.c)
 *     sub_1C0060590 @ 0x1C0060590 (sub_1C0060590.c)
 * Callees:
 *     sub_1C0067A74 @ 0x1C0067A74 (sub_1C0067A74.c)
 *     sub_1C0067EBC @ 0x1C0067EBC (sub_1C0067EBC.c)
 */

__int64 __fastcall sub_1C0061DD8(unsigned int *a1)
{
  __int64 result; // rax

  result = *a1;
  if ( (_DWORD)result == 4 )
    return sub_1C0067EBC();
  if ( (_DWORD)result == 6 )
    return sub_1C0067A74();
  return result;
}
