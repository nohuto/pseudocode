/*
 * XREFs of IsDirectXAppRunningFullScreen @ 0x180415BC4
 * Callers:
 *     ?TouchSwipeStart@CEdgeUiManager@@UEAAJPEAUIEdgeUiInput@@_NUtagPOINT@@PEA_NPEAPEAUIEdgeUiTouchInvocation@@4@Z @ 0x1801F5EB0 (-TouchSwipeStart@CEdgeUiManager@@UEAAJPEAUIEdgeUiInput@@_NUtagPOINT@@PEA_NPEAPEAUIEdgeUiTouchInv.c)
 * Callees:
 *     WaitForSingleObject_0 @ 0x1800AEB4A (WaitForSingleObject_0.c)
 *     ReleaseMutex_0 @ 0x1800AEB62 (ReleaseMutex_0.c)
 *     CloseHandle_0 @ 0x1800AEC29 (CloseHandle_0.c)
 *     _TestExclusiveModeMutex @ 0x180415B50 (_TestExclusiveModeMutex.c)
 */

_BOOL8 __fastcall IsDirectXAppRunningFullScreen()
{
  BOOL v0; // ebx
  HANDLE v1; // rax
  void *v2; // rdi
  DWORD v3; // eax

  v0 = 0;
  v1 = OpenMutexW(0x100000u, 0, CHECK_EXCLUSIVE_MODE_MUTEX_NAME);
  v2 = v1;
  if ( v1 )
  {
    v3 = WaitForSingleObject_0(v1, 0x1Eu);
    if ( !v3 || v3 == 128 )
    {
      v0 = TestExclusiveModeMutex();
      ReleaseMutex_0(v2);
    }
    CloseHandle_0(v2);
  }
  return v0;
}
