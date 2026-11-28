/*
 * XREFs of WerRegisterAdditionalProcess @ 0x1800B8860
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
