/*
 * XREFs of ?CompareSortKeys@@YAHPEBEK0K@Z @ 0x180413ED0
 * Callers:
 *     ?SortKeyCompareValues@@YAJAEBUtagPROPVARIANT@@0W4tagCONDITION_OPERATION@@HPEAH@Z @ 0x1802FBED0 (-SortKeyCompareValues@@YAJAEBUtagPROPVARIANT@@0W4tagCONDITION_OPERATION@@HPEAH@Z.c)
 *     _MapExtensionsToAppItemsSorted_::_8_::AppNameCompare::Compare @ 0x18040A748 (_MapExtensionsToAppItemsSorted_--_8_--AppNameCompare--Compare.c)
 * Callees:
 *     memcmp_0 @ 0x18009EB71 (memcmp_0.c)
 */

int __fastcall CompareSortKeys(const unsigned __int8 *a1, unsigned int a2, const unsigned __int8 *a3, unsigned int a4)
{
  size_t v5; // r8
  int result; // eax

  v5 = a2;
  if ( a2 >= a4 )
    v5 = a4;
  result = memcmp_0(a1, a3, v5);
  if ( !result && a2 != a4 )
    return a4 < a2 ? 1 : -1;
  return result;
}
