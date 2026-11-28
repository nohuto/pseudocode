/*
 * XREFs of sub_1803C5698 @ 0x1803C5698
 * Callers:
 *     sub_1803C3140 @ 0x1803C3140 (sub_1803C3140.c)
 *     sub_1803C3350 @ 0x1803C3350 (sub_1803C3350.c)
 *     sub_1803C4090 @ 0x1803C4090 (sub_1803C4090.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_1803C5698(__int64 a1, int *a2)
{
  int v2; // eax

  v2 = *a2;
  if ( *a2 )
  {
    if ( (unsigned int)(v2 - 1) <= 1 )
      return 1LL;
    *a2 = v2 - 2;
  }
  return 0LL;
}
