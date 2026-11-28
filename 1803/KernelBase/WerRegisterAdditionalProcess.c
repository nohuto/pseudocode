/*
 * XREFs of WerRegisterAdditionalProcess @ 0x180002C10
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

// attributes: thunk
HRESULT __stdcall WerRegisterAdditionalProcess(DWORD processId, DWORD captureExtraInfoForThreadId)
{
  return WerpRegisterDumpCollection(processId);
}
