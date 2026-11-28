/*
 * XREFs of sub_1803A6C8C @ 0x1803A6C8C
 * Callers:
 *     sub_1803A53C8 @ 0x1803A53C8 (sub_1803A53C8.c)
 *     sub_1803A68D0 @ 0x1803A68D0 (sub_1803A68D0.c)
 * Callees:
 *     sub_1803A7530 @ 0x1803A7530 (sub_1803A7530.c)
 */

__int64 __fastcall sub_1803A6C8C(__int64 *a1)
{
  __int64 v1; // rdx
  __int64 result; // rax

  v1 = *a1;
  result = 0LL;
  if ( *a1 )
  {
    *a1 = 0LL;
    return sub_1803A7530(v1);
  }
  return result;
}
