/*
 * XREFs of ?FSComboSelectFS@CFormatEngine@@QEAAXPEAUHWND__@@K@Z @ 0x1801B13A4
 * Callers:
 *     ?FSComboPopulateUDFOptions@CFormatEngine@@QEAAJPEAUHWND__@@H@Z @ 0x1801B1238 (-FSComboPopulateUDFOptions@CFormatEngine@@QEAAJPEAUHWND__@@H@Z.c)
 *     ?FormatDlgProc@@YA_JPEAUHWND__@@I_K_J@Z @ 0x1801B1800 (-FormatDlgProc@@YA_JPEAUHWND__@@I_K_J@Z.c)
 * Callees:
 *     <none>
 */

void __fastcall CFormatEngine::FSComboSelectFS(CFormatEngine *this, HWND a2, unsigned __int16 a3)
{
  int v6; // ebx

  v6 = 0;
  if ( (int)SendMessageW(a2, 0x146u, 0LL, 0LL) > 0 )
  {
    while ( (*(_WORD *)(208LL * (int)SendMessageW(a2, 0x150u, v6, 0LL) + *((_QWORD *)this + 106)) & a3) == 0 )
    {
      if ( ++v6 >= (int)SendMessageW(a2, 0x146u, 0LL, 0LL) )
        return;
    }
    SendMessageW(a2, 0x14Eu, v6, 0LL);
  }
}
