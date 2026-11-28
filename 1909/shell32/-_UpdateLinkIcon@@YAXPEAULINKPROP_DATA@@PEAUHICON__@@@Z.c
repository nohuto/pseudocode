/*
 * XREFs of ?_UpdateLinkIcon@@YAXPEAULINKPROP_DATA@@PEAUHICON__@@@Z @ 0x1804662E8
 * Callers:
 *     ?_DoPickIcon@@YAHPEAULINKPROP_DATA@@@Z @ 0x180464B64 (-_DoPickIcon@@YAHPEAULINKPROP_DATA@@@Z.c)
 *     ?_UpdateLinkDlg@@YAXPEAULINKPROP_DATA@@@Z @ 0x180465934 (-_UpdateLinkDlg@@YAXPEAULINKPROP_DATA@@@Z.c)
 * Callees:
 *     SHGetFileInfoW @ 0x18008A3BC (SHGetFileInfoW.c)
 *     __security_check_cookie @ 0x180105D80 (__security_check_cookie.c)
 *     memset_0 @ 0x180106E2E (memset_0.c)
 *     ?ReplaceDlgIcon@@YAXPEAUHWND__@@IPEAUHICON__@@@Z @ 0x1801AC340 (-ReplaceDlgIcon@@YAXPEAUHWND__@@IPEAUHICON__@@@Z.c)
 */

void __fastcall _UpdateLinkIcon(struct LINKPROP_DATA *a1, HICON hIcon)
{
  UINT v3; // r9d
  SHFILEINFOW psfi; // [rsp+30h] [rbp-2D8h] BYREF

  if ( hIcon
    || (memset_0(&psfi, 0, sizeof(psfi)),
        SHGetFileInfoW((LPCWSTR)a1 + 38, 0, &psfi, v3, 0x100u),
        (hIcon = psfi.hIcon) != 0LL) )
  {
    ReplaceDlgIcon(*((HWND *)a1 + 2), 13057, (WPARAM)hIcon);
  }
}
