/*
 * XREFs of ?IsExecutionOnSerializedThread@CImmersiveShellHookService@@EEAAHXZ @ 0x18000DC80
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

_BOOL8 __fastcall CImmersiveShellHookService::IsExecutionOnSerializedThread(HWND *this)
{
  DWORD WindowThreadProcessId; // ebx

  WindowThreadProcessId = GetWindowThreadProcessId(this[31], 0LL);
  return GetCurrentThreadId() == WindowThreadProcessId;
}
