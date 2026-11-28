/*
 * XREFs of GetSystemTimeAsFileTime @ 0x180054190
 * Callers:
 *     _time64 @ 0x18007AE30 (_time64.c)
 * Callees:
 *     <none>
 */

void __stdcall GetSystemTimeAsFileTime(LPFILETIME lpSystemTimeAsFileTime)
{
  *lpSystemTimeAsFileTime = (struct _FILETIME)MEMORY[0x7FFE0014];
}
