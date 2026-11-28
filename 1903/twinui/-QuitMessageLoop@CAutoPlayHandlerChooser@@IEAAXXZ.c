/*
 * XREFs of ?QuitMessageLoop@CAutoPlayHandlerChooser@@IEAAXXZ @ 0x18016FAA8
 * Callers:
 *     ?HandleCancel@CAutoplayDialog@@MEAA_JGH@Z @ 0x180173190 (-HandleCancel@CAutoplayDialog@@MEAA_JGH@Z.c)
 *     ?OnOK@CAutoplayDialog@@MEAA_JG@Z @ 0x180174BB0 (-OnOK@CAutoplayDialog@@MEAA_JG@Z.c)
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
