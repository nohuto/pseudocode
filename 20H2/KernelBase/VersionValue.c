/*
 * XREFs of VersionValue @ 0x180071D14
 * Callers:
 *     SortGetToken @ 0x180071C74 (SortGetToken.c)
 *     SortGetHashCode @ 0x1800FA1B4 (SortGetHashCode.c)
 *     SortIsDefinedString @ 0x1800FA280 (SortIsDefinedString.c)
 * Callees:
 *     DefaultSortVersion @ 0x180023FF0 (DefaultSortVersion.c)
 */

__int64 __fastcall VersionValue(int **a1)
{
  int *v1; // rax

  if ( a1 )
  {
    v1 = *a1;
    if ( !*a1 )
    {
      *a1 = DefaultSortVersion();
      return 0LL;
    }
    if ( *v1 == 12 || *v1 == 32 )
      return 0LL;
  }
  return 122LL;
}
