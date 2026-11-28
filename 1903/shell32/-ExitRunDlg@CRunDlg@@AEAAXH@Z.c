/*
 * XREFs of ?ExitRunDlg@CRunDlg@@AEAAXH@Z @ 0x18024407C
 * Callers:
 *     ?RunDlgProc@@YA_JPEAUHWND__@@I_K_J@Z @ 0x1800F5730 (-RunDlgProc@@YA_JPEAUHWND__@@I_K_J@Z.c)
 * Callees:
 *     <none>
 */

void __fastcall CRunDlg::ExitRunDlg(HWND *this, int a2)
{
  INT_PTR v3; // rdi

  v3 = a2;
  if ( ((_BYTE)this[8] & 1) == 0 )
  {
    if ( *((int *)this + 15) >= 0 )
    {
      RevokeDragDrop(this[2]);
      if ( *((int *)this + 15) >= 0 )
        OleUninitialize();
    }
    *((_DWORD *)this + 16) |= 1u;
  }
  if ( ((_BYTE)this[7] & 0x20) == 0 )
  {
    g_bCheckRunInSep = 0;
    SetEvent(g_hCheckNow);
  }
  EndDialog(this[2], v3);
}
