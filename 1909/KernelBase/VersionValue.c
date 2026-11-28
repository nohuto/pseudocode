/*
 * XREFs of VersionValue @ 0x180075488
 * Callers:
 *     SortGetToken @ 0x1800753E8 (SortGetToken.c)
 *     SortGetHashCode @ 0x1800D07A4 (SortGetHashCode.c)
 *     SortIsDefinedString @ 0x1800D0870 (SortIsDefinedString.c)
 * Callees:
 *     DefaultSortVersion @ 0x18003E9C0 (DefaultSortVersion.c)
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
