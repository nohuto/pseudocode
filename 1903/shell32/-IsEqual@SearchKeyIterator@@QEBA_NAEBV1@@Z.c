/*
 * XREFs of ?IsEqual@SearchKeyIterator@@QEBA_NAEBV1@@Z @ 0x180538BC0
 * Callers:
 *     ?MeasureEditDistanceHelper@@YAHHH_NVSearchKeyIterator@@1W4EDITDISTANCEOPTIMIZE_FLAGS@@@Z @ 0x180538BFC (-MeasureEditDistanceHelper@@YAHHH_NVSearchKeyIterator@@1W4EDITDISTANCEOPTIMIZE_FLAGS@@@Z.c)
 * Callees:
 *     memcmp_0 @ 0x180118F83 (memcmp_0.c)
 */

char __fastcall SearchKeyIterator::IsEqual(SearchKeyIterator *this, const struct SearchKeyIterator *a2)
{
  char v3; // bl
  unsigned int v4; // edx

  v3 = 0;
  v4 = *((_DWORD *)this + 1);
  if ( v4 == *((_DWORD *)a2 + 1) )
    return memcmp_0(
             (const void *)(*((_QWORD *)a2 + 1) + *(unsigned int *)a2),
             (const void *)(*((_QWORD *)this + 1) + *(unsigned int *)this),
             v4) == 0;
  return v3;
}
