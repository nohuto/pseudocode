/*
 * XREFs of ?OnSettingChange@CDesktopIconPropSheetPage@@QEAAXPEAUHWND__@@_J@Z @ 0x18043CBA4
 * Callers:
 *     ?_BackgroundDlgProc@CBackPropSheetPage@@AEAA_JPEAUHWND__@@I_K_J@Z @ 0x18044D074 (-_BackgroundDlgProc@CBackPropSheetPage@@AEAA_JPEAUHWND__@@I_K_J@Z.c)
 * Callees:
 *     SHGetSetSettings @ 0x1800836D0 (SHGetSetSettings.c)
 *     memset_0 @ 0x1800ECC36 (memset_0.c)
 *     ?_UpdateDesktopIconsUI@CDesktopIconPropSheetPage@@IEAAJPEAUHWND__@@@Z @ 0x18043D6F0 (-_UpdateDesktopIconsUI@CDesktopIconPropSheetPage@@IEAAJPEAUHWND__@@@Z.c)
 */

void __fastcall CDesktopIconPropSheetPage::OnSettingChange(CDesktopIconPropSheetPage *this, HWND a2, LPCWSTR pszStr1)
{
  int v5; // ebx
  int v6; // eax
  struct $D321FDA48A4D82B6F6ABB6499405B63E v7; // [rsp+20h] [rbp-28h] BYREF

  if ( pszStr1 )
  {
    v5 = 0;
    if ( !StrCmpICW(pszStr1, L"ShellState") )
    {
      memset_0(&v7, 0, sizeof(v7));
      SHGetSetSettings(&v7, 0x200000u, 0);
      v6 = (unsigned __int8)(*((_BYTE *)&v7 + 28) & 2) >> 1;
      LOBYTE(v5) = *((_DWORD *)this + 1322) != 0;
      if ( v6 != v5 )
      {
        *((_DWORD *)this + 1322) = v6;
        CDesktopIconPropSheetPage::_UpdateDesktopIconsUI(this, a2);
      }
    }
  }
}
