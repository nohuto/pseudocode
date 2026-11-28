/*
 * XREFs of sub_18035EF04 @ 0x18035EF04
 * Callers:
 *     sub_180108C8C @ 0x180108C8C (sub_180108C8C.c)
 *     sub_1803EC0B8 @ 0x1803EC0B8 (sub_1803EC0B8.c)
 *     sub_1804C75D8 @ 0x1804C75D8 (sub_1804C75D8.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_18035EF04(_QWORD *a1)
{
  __int64 result; // rax

  result = -1LL;
  if ( a1[1] == -1LL )
  {
    if ( *a1 )
    {
      do
        ++result;
      while ( *(_WORD *)(*a1 + 2 * result) );
    }
    else
    {
      result = 0LL;
    }
    a1[1] = result;
  }
  return result;
}
