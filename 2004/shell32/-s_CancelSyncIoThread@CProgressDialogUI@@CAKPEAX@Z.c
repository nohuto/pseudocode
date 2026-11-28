/*
 * XREFs of ?s_CancelSyncIoThread@CProgressDialogUI@@CAKPEAX@Z @ 0x1803D7F40
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CProgressDialogUI::s_CancelSyncIoThread(LPVOID a1)
{
  CancelSynchronousIo(a1);
  CloseHandle(a1);
  return 0LL;
}
