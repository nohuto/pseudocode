/*
 * XREFs of GetCurrentProcessId @ 0x180112FFF
 * Callers:
 *     sub_180093540 @ 0x180093540 (sub_180093540.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
DWORD __stdcall GetCurrentProcessId()
{
  return __imp_GetCurrentProcessId();
}
