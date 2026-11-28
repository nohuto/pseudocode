/*
 * XREFs of CreateFiber @ 0x180061F40
 * Callers:
 *     <none>
 * Callees:
 *     CreateFiberEx @ 0x180061F70 (CreateFiberEx.c)
 */

LPVOID __stdcall CreateFiber(SIZE_T dwStackSize, LPFIBER_START_ROUTINE lpStartAddress, LPVOID lpParameter)
{
  return CreateFiberEx(dwStackSize, 0LL, 0, lpStartAddress, lpParameter);
}
