/*
 * XREFs of sub_18009D000 @ 0x18009D000
 * Callers:
 *     sub_18009CB50 @ 0x18009CB50 (sub_18009CB50.c)
 *     sub_18011DE1C @ 0x18011DE1C (sub_18011DE1C.c)
 *     sub_18033FEF0 @ 0x18033FEF0 (sub_18033FEF0.c)
 *     sub_1803D734C @ 0x1803D734C (sub_1803D734C.c)
 *     sub_180420000 @ 0x180420000 (sub_180420000.c)
 *     SHShowManageLibraryUI_0 @ 0x180425898 (SHShowManageLibraryUI_0.c)
 *     sub_1804A1884 @ 0x1804A1884 (sub_1804A1884.c)
 * Callees:
 *     sub_18009D07C @ 0x18009D07C (sub_18009D07C.c)
 *     sub_18009D508 @ 0x18009D508 (sub_18009D508.c)
 *     sub_180108784 @ 0x180108784 (sub_180108784.c)
 */

__int64 sub_18009D000()
{
  int v0; // ebx
  int v1; // eax

  v0 = 0;
  AcquireSRWLockExclusive(&stru_1806D9000);
  v1 = dword_1806D7868;
  if ( dword_1806D7868 || byte_1806D786C )
  {
LABEL_6:
    dword_1806D7868 = v1 + 1;
    goto LABEL_7;
  }
  v0 = sub_18009D508();
  if ( v0 >= 0 )
  {
    v0 = sub_18009D07C();
    if ( v0 < 0 )
    {
      sub_180108784();
      goto LABEL_7;
    }
    v1 = dword_1806D7868;
    goto LABEL_6;
  }
LABEL_7:
  ReleaseSRWLockExclusive(&stru_1806D9000);
  return (unsigned int)v0;
}
