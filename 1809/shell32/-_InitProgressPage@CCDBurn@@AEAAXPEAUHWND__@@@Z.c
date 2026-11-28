/*
 * XREFs of ?_InitProgressPage@CCDBurn@@AEAAXPEAUHWND__@@@Z @ 0x1801B24A0
 * Callers:
 *     ?_ProgressDlgProc@CCDBurn@@AEAA_JPEAUHWND__@@I_K_J@Z @ 0x1801B3F84 (-_ProgressDlgProc@CCDBurn@@AEAA_JPEAUHWND__@@I_K_J@Z.c)
 * Callees:
 *     <none>
 */

void __fastcall CCDBurn::_InitProgressPage(CCDBurn *this, HWND a2)
{
  HWND DlgItem; // rax
  HWND v4; // rax

  DlgItem = GetDlgItem(a2, 14683);
  SendMessageW(DlgItem, 0x401u, 0LL, 65536000LL);
  v4 = GetDlgItem(a2, 14683);
  SendMessageW(v4, 0x402u, 0LL, 0LL);
  SetDlgItemTextW(a2, 14681, &pszStart);
  SetDlgItemTextW(a2, 14680, &pszStart);
}
