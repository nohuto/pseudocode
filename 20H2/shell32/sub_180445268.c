/*
 * XREFs of sub_180445268 @ 0x180445268
 * Callers:
 *     sub_180441E44 @ 0x180441E44 (sub_180441E44.c)
 *     sub_180442238 @ 0x180442238 (sub_180442238.c)
 *     sub_180444200 @ 0x180444200 (sub_180444200.c)
 *     sub_1804443AC @ 0x1804443AC (sub_1804443AC.c)
 * Callees:
 *     <none>
 */

BOOL __fastcall sub_180445268(HANDLE *a1)
{
  BOOL result; // eax

  if ( *a1 != (HANDLE)-1LL )
  {
    result = CloseHandle(*a1);
    *a1 = (HANDLE)-1LL;
  }
  return result;
}
