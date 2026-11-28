/*
 * XREFs of sub_1800B8148 @ 0x1800B8148
 * Callers:
 *     sub_180096D90 @ 0x180096D90 (sub_180096D90.c)
 * Callees:
 *     <none>
 */

int __fastcall sub_1800B8148(const WCHAR **a1, const WCHAR **a2)
{
  const WCHAR *v2; // rcx
  int result; // eax
  const WCHAR *v4; // rdx

  v2 = *a1;
  result = 1;
  if ( *v2 )
  {
    v4 = *a2;
    if ( *v4 )
      return StrCmpICW(v2, v4);
  }
  return result;
}
