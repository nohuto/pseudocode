/*
 * XREFs of sub_1800449B4 @ 0x1800449B4
 * Callers:
 *     sub_180044944 @ 0x180044944 (sub_180044944.c)
 *     sub_180045A0C @ 0x180045A0C (sub_180045A0C.c)
 *     sub_180045B38 @ 0x180045B38 (sub_180045B38.c)
 * Callees:
 *     <none>
 */

const WCHAR *__fastcall sub_1800449B4(const WCHAR **a1, _QWORD *a2)
{
  const WCHAR *result; // rax
  __int64 v3; // rcx

  result = *a1;
  if ( *a1 )
  {
    v3 = -1LL;
    do
      ++v3;
    while ( result[v3] );
    *a2 = v3 + 1;
  }
  else
  {
    *a2 = 0LL;
    return &pszStart;
  }
  return result;
}
