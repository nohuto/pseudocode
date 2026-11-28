/*
 * XREFs of MenuCharMatch @ 0x1801F3E70
 * Callers:
 *     ?_MatchMenuItem@COpenWithMenu@@IEAAJGPEA_J@Z @ 0x180378620 (-_MatchMenuItem@COpenWithMenu@@IEAAJGPEA_J@Z.c)
 *     ?_MatchMenuItem@CFolderMenu@@AEAAJPEAUHMENU__@@GPEA_J@Z @ 0x180395108 (-_MatchMenuItem@CFolderMenu@@AEAAJPEAUHMENU__@@GPEA_J@Z.c)
 * Callees:
 *     <none>
 */

_BOOL8 __fastcall MenuCharMatch(const WCHAR *a1, unsigned __int16 a2)
{
  WCHAR *v2; // rdi
  PWSTR v4; // rax
  WCHAR *v5; // rcx
  unsigned __int16 v6; // bx

  v2 = (WCHAR *)a2;
  v4 = StrChrW(a1, 0x26u);
  if ( v4 )
    v5 = (WCHAR *)v4[1];
  else
    v5 = (WCHAR *)*a1;
  v6 = (unsigned __int16)CharUpperW(v5);
  return v6 == (unsigned __int16)CharUpperW(v2);
}
