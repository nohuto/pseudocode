/*
 * XREFs of ?OnGetDlgCode@CProgressDialogUI@@EEAAXPEAUtagMSG@@PEA_J@Z @ 0x18033A1F0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __fastcall CProgressDialogUI::OnGetDlgCode(CProgressDialogUI *this, struct tagMSG *a2, __int64 *a3)
{
  __int64 v3; // rcx

  *a3 = 3LL;
  if ( a2 )
  {
    switch ( a2->message )
    {
      case 0x106u:
        *a3 = 4LL;
        break;
      case 0x102u:
        if ( a2->wParam == 3 )
          *a3 = 128LL;
        break;
      case 0x100u:
        v3 = *a3;
        if ( a2->wParam - 35 <= 1 )
          v3 = 4LL;
        *a3 = v3;
        break;
    }
  }
}
