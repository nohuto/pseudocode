/*
 * XREFs of ?WndProc@CAutoplayDialog@@MEAA_JI_K_J@Z @ 0x180176BE0
 * Callers:
 *     <none>
 * Callees:
 *     ?WndProc@CAutoPlayHandlerChooser@@UEAA_JI_K_J@Z @ 0x180170FF0 (-WndProc@CAutoPlayHandlerChooser@@UEAA_JI_K_J@Z.c)
 *     ?HandleCancel@CAutoplayDialog@@MEAA_JGH@Z @ 0x180173190 (-HandleCancel@CAutoplayDialog@@MEAA_JGH@Z.c)
 *     ?_OnInterfaceArrival@CAutoplayDialog@@AEAA_JPEBG@Z @ 0x180177618 (-_OnInterfaceArrival@CAutoplayDialog@@AEAA_JPEBG@Z.c)
 *     ?_OnNewContentType@CAutoplayDialog@@AEAA_JK@Z @ 0x180177858 (-_OnNewContentType@CAutoplayDialog@@AEAA_JK@Z.c)
 *     ?_OnSniffComplete@CAutoplayDialog@@AEAA_JK@Z @ 0x180177994 (-_OnSniffComplete@CAutoplayDialog@@AEAA_JK@Z.c)
 */

LRESULT __fastcall CAutoplayDialog::WndProc(CAutoplayDialog *this, _BOOL8 uMsg, WPARAM wParam, wchar_t *lParam)
{
  __int64 v4; // rbx

  v4 = 0LL;
  switch ( uMsg )
  {
    case 273LL:
      if ( (_WORD)wParam == 2 )
        return CAutoplayDialog::HandleCancel(this, WORD1(wParam), 1);
      break;
    case 1025LL:
      return CAutoplayDialog::_OnNewContentType(this, (unsigned int)lParam);
    case 1026LL:
      return CAutoplayDialog::_OnSniffComplete(this, (unsigned int)lParam);
    case 1027LL:
      v4 = CAutoplayDialog::_OnInterfaceArrival(this, lParam);
      CoTaskMemFree(lParam);
      break;
    default:
      return CAutoPlayHandlerChooser::WndProc(this, uMsg, wParam, (LPARAM)lParam);
  }
  return v4;
}
