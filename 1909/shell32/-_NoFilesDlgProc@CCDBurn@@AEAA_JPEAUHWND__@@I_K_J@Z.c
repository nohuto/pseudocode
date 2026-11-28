/*
 * XREFs of ?_NoFilesDlgProc@CCDBurn@@AEAA_JPEAUHWND__@@I_K_J@Z @ 0x1801B560C
 * Callers:
 *     ?s_NoFilesDlgProc@CCDBurn@@SA_JPEAUHWND__@@I_K_J@Z @ 0x1801B9A10 (-s_NoFilesDlgProc@CCDBurn@@SA_JPEAUHWND__@@I_K_J@Z.c)
 * Callees:
 *     ?_SetupFirstPage@CCDBurn@@AEAAXPEAUHWND__@@H@Z @ 0x1801B76EC (-_SetupFirstPage@CCDBurn@@AEAAXPEAUHWND__@@H@Z.c)
 */

__int64 __fastcall CCDBurn::_NoFilesDlgProc(CCDBurn *this, HWND a2, int a3, __int64 a4, __int64 a5)
{
  __int64 result; // rax
  HWND Parent; // rax
  HWND DlgItem; // rax

  if ( a3 == 78 )
  {
    if ( *(_DWORD *)(a5 + 16) != -208 )
    {
      result = 0LL;
      if ( *(_DWORD *)(a5 + 16) != -200 )
        return result;
      Parent = GetParent(a2);
      DlgItem = GetDlgItem(Parent, 2);
      EnableWindow(DlgItem, 0);
      PostMessageW(*(HWND *)a5, 0x470u, 0LL, 4LL);
    }
  }
  else
  {
    result = 0LL;
    if ( a3 != 272 )
      return result;
    CCDBurn::_SetupFirstPage(this, a2, 0);
  }
  return 1LL;
}
