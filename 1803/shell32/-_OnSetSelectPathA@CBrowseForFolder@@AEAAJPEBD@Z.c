/*
 * XREFs of ?_OnSetSelectPathA@CBrowseForFolder@@AEAAJPEBD@Z @ 0x18021570C
 * Callers:
 *     ?_DlgProc@CBrowseForFolder@@AEAA_JPEAUHWND__@@I_K_J@Z @ 0x180214140 (-_DlgProc@CBrowseForFolder@@AEAA_JPEAUHWND__@@I_K_J@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x1800DF240 (__security_check_cookie.c)
 *     ?_OnSetSelectPathW@CBrowseForFolder@@AEAAJPEBG@Z @ 0x180215768 (-_OnSetSelectPathW@CBrowseForFolder@@AEAAJPEBG@Z.c)
 */

__int64 __fastcall CBrowseForFolder::_OnSetSelectPathA(CBrowseForFolder *this, PCSTR pszSrc)
{
  WCHAR pwszDst[264]; // [rsp+20h] [rbp-228h] BYREF

  SHAnsiToUnicode(pszSrc, pwszDst, 260);
  return CBrowseForFolder::_OnSetSelectPathW(this, pwszDst);
}
