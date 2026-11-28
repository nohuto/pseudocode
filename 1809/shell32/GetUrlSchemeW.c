/*
 * XREFs of GetUrlSchemeW @ 0x1800293D4
 * Callers:
 *     IsSpecialUrl @ 0x1800293B0 (IsSpecialUrl.c)
 *     ?Expand@CACLIShellFolder@@UEAAJPEBG@Z @ 0x1800E6430 (-Expand@CACLIShellFolder@@UEAAJPEBG@Z.c)
 *     ?ParseFromOutsideSource@CShellUrl@@UEAAJPEBGK@Z @ 0x1800EAC00 (-ParseFromOutsideSource@CShellUrl@@UEAAJPEBGK@Z.c)
 *     SHCleanupUrlForDisplay @ 0x1800EBD04 (SHCleanupUrlForDisplay.c)
 *     ?_StartCompletion@CAutoComplete@@IEAAXHH@Z @ 0x1800EF6F0 (-_StartCompletion@CAutoComplete@@IEAAXHH@Z.c)
 *     ?_UpdateCompletion@CAutoComplete@@IEAAXPEBGHH@Z @ 0x1800EFD24 (-_UpdateCompletion@CAutoComplete@@IEAAXPEBGHH@Z.c)
 *     ?_ParseQuickParse@CShellUrl@@AEAAJPEBGK@Z @ 0x180305500 (-_ParseQuickParse@CShellUrl@@AEAAJPEBGK@Z.c)
 *     ?_PidlShellExec@CShellUrl@@AEAAJPEBU_ITEMIDLIST_ABSOLUTE@@KPEAUIUnknown@@@Z @ 0x180305970 (-_PidlShellExec@CShellUrl@@AEAAJPEBU_ITEMIDLIST_ABSOLUTE@@KPEAUIUnknown@@@Z.c)
 *     ?_GetNextItem@CACLHistory@@IEAAJPEAPEAGPEAU_FILETIME@@@Z @ 0x18037BA4C (-_GetNextItem@CACLHistory@@IEAAJPEAPEAGPEAU_FILETIME@@@Z.c)
 *     ?IsLinkSafe@@YAHPEAUHWND__@@PEBU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x18050C4E4 (-IsLinkSafe@@YAHPEAUHWND__@@PEBU_ITEMIDLIST_ABSOLUTE@@@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x18010DC90 (__security_check_cookie.c)
 */

__int64 __fastcall GetUrlSchemeW(const WCHAR *a1)
{
  PARSEDURLW ppu; // [rsp+20h] [rbp-38h] BYREF

  if ( a1 && (ppu.cbSize = 40, ParseURLW(a1, &ppu) >= 0) )
    return ppu.nScheme;
  else
    return 0xFFFFFFFFLL;
}
