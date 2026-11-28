/*
 * XREFs of ?_OnSetSelectPathA@CBrowseForFolder@@AEAAJPEBD@Z @ 0x180262A14
 * Callers:
 *     ?_DlgProc@CBrowseForFolder@@AEAA_JPEAUHWND__@@I_K_J@Z @ 0x1802611F4 (-_DlgProc@CBrowseForFolder@@AEAA_JPEAUHWND__@@I_K_J@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x180105910 (__security_check_cookie.c)
 *     ?_OnSetSelectPathW@CBrowseForFolder@@AEAAJPEBG@Z @ 0x180262A7C (-_OnSetSelectPathW@CBrowseForFolder@@AEAAJPEBG@Z.c)
 */

__int64 __fastcall CBrowseForFolder::_OnSetSelectPathA(CBrowseForFolder *this, PCSTR pszSrc)
{
  WCHAR pwszDst[264]; // [rsp+20h] [rbp-228h] BYREF

  SHAnsiToUnicode(pszSrc, pwszDst, 260);
  return CBrowseForFolder::_OnSetSelectPathW(this, pwszDst);
}
