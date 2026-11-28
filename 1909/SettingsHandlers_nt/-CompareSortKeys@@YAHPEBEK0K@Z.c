/*
 * XREFs of ?CompareSortKeys@@YAHPEBEK0K@Z @ 0x18021D0E8
 * Callers:
 *     _MapExtensionsToAppItemsSorted_::_8_::AppNameCompare::Compare @ 0x1801E6D34 (_MapExtensionsToAppItemsSorted_--_8_--AppNameCompare--Compare.c)
 *     ?SortKeyCompareValues@@YAJAEBUtagPROPVARIANT@@0W4tagCONDITION_OPERATION@@HPEAH@Z @ 0x1801EBC0C (-SortKeyCompareValues@@YAJAEBUtagPROPVARIANT@@0W4tagCONDITION_OPERATION@@HPEAH@Z.c)
 * Callees:
 *     memcmp_0 @ 0x18001D99B (memcmp_0.c)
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
