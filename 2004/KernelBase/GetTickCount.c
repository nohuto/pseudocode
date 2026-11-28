/*
 * XREFs of GetTickCount @ 0x180049830
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

DWORD __stdcall GetTickCount()
{
  return (MEMORY[0x7FFE0320] * (unsigned __int64)MEMORY[0x7FFE0004]) >> 24;
}
