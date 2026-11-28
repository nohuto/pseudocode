/*
 * XREFs of GetSystemTimeAsFileTime @ 0x180054060
 * Callers:
 *     _time64 @ 0x180095A70 (_time64.c)
 * Callees:
 *     <none>
 */

void __stdcall GetSystemTimeAsFileTime(LPFILETIME lpSystemTimeAsFileTime)
{
  *lpSystemTimeAsFileTime = (struct _FILETIME)MEMORY[0x7FFE0014];
}
