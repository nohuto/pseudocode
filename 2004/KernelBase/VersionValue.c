/*
 * XREFs of VersionValue @ 0x180075D10
 * Callers:
 *     SortGetToken @ 0x180075C70 (SortGetToken.c)
 *     SortGetHashCode @ 0x1800D7874 (SortGetHashCode.c)
 *     SortIsDefinedString @ 0x1800D7940 (SortIsDefinedString.c)
 * Callees:
 *     DefaultSortVersion @ 0x180022980 (DefaultSortVersion.c)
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
