/*
 * XREFs of ?v_ShutdownServices@CImmersiveWindowMessageService@@EEAAJPEAUIProfferService@@@Z @ 0x1803FD7D0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CImmersiveWindowMessageService::v_ShutdownServices(
        CImmersiveWindowMessageService *this,
        IProfferService *__formal)
{
  IImmersiveWindowMessageNotificationInternal **parray; // rcx

  parray = this->_eventSinks._spaSinks._parray;
  if ( parray )
    DestroyWindow((HWND)parray);
  return 0LL;
}
