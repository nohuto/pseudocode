/*
 * XREFs of ?QuitMessageLoop@CAutoPlayHandlerChooser@@IEAAXXZ @ 0x1801BB344
 * Callers:
 *     ?HandleCancel@CAutoplayDialog@@MEAA_JGH@Z @ 0x1801BE4D0 (-HandleCancel@CAutoplayDialog@@MEAA_JGH@Z.c)
 *     ?OnOK@CAutoplayDialog@@MEAA_JG@Z @ 0x1801BFD50 (-OnOK@CAutoplayDialog@@MEAA_JG@Z.c)
 * Callees:
 *     <none>
 */

void __fastcall CAutoPlayHandlerChooser::QuitMessageLoop(CAutoPlayHandlerChooser *this)
{
  IPopupWindow *ptr; // rcx

  ptr = this->_spPopupWindow.ptr_;
  if ( ptr )
    ptr->Destroy(ptr);
  else
    PostQuitMessage(0);
}
