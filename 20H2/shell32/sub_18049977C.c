/*
 * XREFs of sub_18049977C @ 0x18049977C
 * Callers:
 *     sub_180498600 @ 0x180498600 (sub_180498600.c)
 *     sub_180498BD0 @ 0x180498BD0 (sub_180498BD0.c)
 *     sub_180498C60 @ 0x180498C60 (sub_180498C60.c)
 *     sub_1804995E0 @ 0x1804995E0 (sub_1804995E0.c)
 *     sub_18049A990 @ 0x18049A990 (sub_18049A990.c)
 * Callees:
 *     sub_180033138 @ 0x180033138 (sub_180033138.c)
 */

__int64 __fastcall sub_18049977C(__int64 a1)
{
  __int64 result; // rax

  result = SHCORE_130(*(unsigned int *)(a1 + 108));
  if ( (int)result > *(_DWORD *)(a1 + 112) )
  {
    *(_DWORD *)(a1 + 112) = result;
    return sub_180033138(a1);
  }
  return result;
}
