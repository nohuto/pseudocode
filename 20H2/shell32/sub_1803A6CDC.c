/*
 * XREFs of sub_1803A6CDC @ 0x1803A6CDC
 * Callers:
 *     sub_1803A6430 @ 0x1803A6430 (sub_1803A6430.c)
 * Callees:
 *     sub_1803A75C0 @ 0x1803A75C0 (sub_1803A75C0.c)
 */

__int64 __fastcall sub_1803A6CDC(__int64 *a1)
{
  __int64 v1; // rdx
  __int64 result; // rax

  v1 = *a1;
  result = 0LL;
  if ( *a1 )
  {
    *a1 = 0LL;
    return sub_1803A75C0(v1);
  }
  return result;
}
