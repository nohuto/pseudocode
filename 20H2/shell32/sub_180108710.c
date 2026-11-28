/*
 * XREFs of sub_180108710 @ 0x180108710
 * Callers:
 *     sub_18009CB50 @ 0x18009CB50 (sub_18009CB50.c)
 *     sub_1801085E0 @ 0x1801085E0 (sub_1801085E0.c)
 *     sub_18011DC48 @ 0x18011DC48 (sub_18011DC48.c)
 *     sub_18011DE1C @ 0x18011DE1C (sub_18011DE1C.c)
 *     sub_18033FEF0 @ 0x18033FEF0 (sub_18033FEF0.c)
 *     sub_1803D74BC @ 0x1803D74BC (sub_1803D74BC.c)
 *     sub_180420000 @ 0x180420000 (sub_180420000.c)
 *     SHShowManageLibraryUI_0 @ 0x180425898 (SHShowManageLibraryUI_0.c)
 *     sub_1804A1884 @ 0x1804A1884 (sub_1804A1884.c)
 * Callees:
 *     sub_18010875C @ 0x18010875C (sub_18010875C.c)
 */

void sub_180108710()
{
  AcquireSRWLockExclusive(&stru_1806D9000);
  if ( dword_1806D7868 )
  {
    --dword_1806D7868;
    sub_18010875C();
  }
  ReleaseSRWLockExclusive(&stru_1806D9000);
}
