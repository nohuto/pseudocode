/*
 * XREFs of ?s_BackgroundLoader@PermissionsController@@CAKPEAX@Z @ 0x1804B19D0
 * Callers:
 *     <none>
 * Callees:
 *     ?Release@CSafeElementProxy@@QEAAKXZ @ 0x1802BD83C (-Release@CSafeElementProxy@@QEAAKXZ.c)
 *     ?_BackgroundLoader@PermissionsController@@AEAAKXZ @ 0x1804B1630 (-_BackgroundLoader@PermissionsController@@AEAAKXZ.c)
 */

__int64 __fastcall PermissionsController::s_BackgroundLoader(PermissionsController *lpParameter)
{
  int v1; // esi
  HANDLE CurrentProcess; // rbx
  HANDLE v4; // rax
  unsigned int dwIndex; // [rsp+50h] [rbp+8h] BYREF
  void *hWaitHandle; // [rsp+58h] [rbp+10h] BYREF

  v1 = 0;
  hWaitHandle = 0LL;
  CurrentProcess = GetCurrentProcess();
  v4 = GetCurrentProcess();
  if ( DuplicateHandle(v4, lpParameter->_hCOMCompletedEvent, CurrentProcess, &hWaitHandle, 0, 0, 2u) )
    v1 = PermissionsController::_BackgroundLoader(lpParameter);
  CSafeElementProxy::Release(lpParameter);
  if ( v1 )
    CoWaitForMultipleHandles(0, 0xFFFFFFFF, 1u, &hWaitHandle, &dwIndex);
  if ( hWaitHandle )
    CloseHandle(hWaitHandle);
  return 0LL;
}
