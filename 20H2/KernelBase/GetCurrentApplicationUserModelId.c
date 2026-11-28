/*
 * XREFs of GetCurrentApplicationUserModelId @ 0x18007F6C0
 * Callers:
 *     <none>
 * Callees:
 *     GetCurrentProcess @ 0x18003CBE0 (GetCurrentProcess.c)
 */

LONG __stdcall GetCurrentApplicationUserModelId(UINT32 *applicationUserModelIdLength, PWSTR applicationUserModelId)
{
  HANDLE CurrentProcess; // rax

  CurrentProcess = GetCurrentProcess();
  return GetApplicationUserModelId(CurrentProcess, applicationUserModelIdLength, applicationUserModelId);
}
