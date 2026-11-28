/*
 * XREFs of sub_1803E59DC @ 0x1803E59DC
 * Callers:
 *     sub_1803E4A90 @ 0x1803E4A90 (sub_1803E4A90.c)
 * Callees:
 *     <none>
 */

PWSTR __fastcall sub_1803E59DC(const WCHAR *a1)
{
  PWSTR result; // rax

  result = StrStrIW_0(a1, &word_180628D40);
  if ( result )
    *result++ = 0;
  return result;
}
