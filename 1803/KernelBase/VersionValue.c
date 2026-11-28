/*
 * XREFs of VersionValue @ 0x1800681B8
 * Callers:
 *     SortGetToken @ 0x180068120 (SortGetToken.c)
 *     SortGetHashCode @ 0x1800BA70C (SortGetHashCode.c)
 *     SortIsDefinedString @ 0x1800BA7E0 (SortIsDefinedString.c)
 * Callees:
 *     DefaultSortVersion @ 0x180013910 (DefaultSortVersion.c)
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
