/*
 * XREFs of GetCurrentApplicationUserModelId @ 0x180078080
 * Callers:
 *     <none>
 * Callees:
 *     GetCurrentProcess @ 0x18003AC50 (GetCurrentProcess.c)
 */

LONG __stdcall GetCurrentApplicationUserModelId(UINT32 *applicationUserModelIdLength, PWSTR applicationUserModelId)
{
  HANDLE CurrentProcess; // rax

  CurrentProcess = GetCurrentProcess();
  return GetApplicationUserModelId(CurrentProcess, applicationUserModelIdLength, applicationUserModelId);
}
