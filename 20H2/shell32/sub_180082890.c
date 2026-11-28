/*
 * XREFs of sub_180082890 @ 0x180082890
 * Callers:
 *     sub_1800825A8 @ 0x1800825A8 (sub_1800825A8.c)
 *     sub_180082668 @ 0x180082668 (sub_180082668.c)
 * Callees:
 *     <none>
 */

__int64 sub_180082890()
{
  unsigned int v0; // edi
  int v1; // ebx

  v0 = 0;
  if ( qword_1806D73D8 )
  {
    v1 = dword_1806D73CC;
    if ( GetTickCount() - v1 <= 0x5265C00 )
      LOBYTE(v0) = (unsigned int)SHCORE_130(5LL) == dword_1806D73D0;
  }
  return v0;
}
