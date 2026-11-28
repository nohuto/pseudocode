/*
 * XREFs of ?_HandleChangeLine@CProgressDialogUI@@AEAAXKPEBGH@Z @ 0x1803A088C
 * Callers:
 *     ?_DialogProc@CProgressDialogUI@@AEAAHPEAUHWND__@@I_K_J@Z @ 0x18039FA64 (-_DialogProc@CProgressDialogUI@@AEAAHPEAUHWND__@@I_K_J@Z.c)
 * Callees:
 *     Str_SetPtrW @ 0x1800311F0 (Str_SetPtrW.c)
 *     ?_SetLineHelper@CProgressDialogUI@@AEAAJKPEBGH@Z @ 0x1803A13D8 (-_SetLineHelper@CProgressDialogUI@@AEAAJKPEBGH@Z.c)
 */

void __fastcall CProgressDialogUI::_HandleChangeLine(HWND *this, unsigned int a2, const unsigned __int16 *a3, int a4)
{
  __int64 v4; // rbx

  v4 = a2;
  if ( a2 <= 2 )
  {
    CProgressDialogUI::_SetLineHelper((CProgressDialogUI *)this, a2, a3, a4);
  }
  else if ( a2 != 3 )
  {
    if ( a2 != 4 )
      return;
    SetWindowTextW(this[35], a3);
  }
  g_pfn_Str_SetPtrW((LPWSTR *)&this[v4 + 72], a3);
  *((_DWORD *)this + v4 + 154) = a4;
}
