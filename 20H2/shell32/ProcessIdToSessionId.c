/*
 * XREFs of ProcessIdToSessionId @ 0x1801135A4
 * Callers:
 *     sub_180093540 @ 0x180093540 (sub_180093540.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
BOOL __stdcall ProcessIdToSessionId(DWORD dwProcessId, DWORD *pSessionId)
{
  return __imp_ProcessIdToSessionId(dwProcessId, pSessionId);
}
