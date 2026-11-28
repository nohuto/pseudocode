/*
 * XREFs of GetTickCount64 @ 0x18004DC80
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

ULONGLONG __stdcall GetTickCount64()
{
  return (((unsigned __int64)MEMORY[0x7FFE0004] << 32) * (unsigned __int128)(unsigned __int64)(MEMORY[0x7FFE0320] << 8)) >> 64;
}
