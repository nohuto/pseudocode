/*
 * XREFs of GetSystemTimeAsFileTime @ 0x18005D8C0
 * Callers:
 *     _time64 @ 0x18008A7F0 (_time64.c)
 * Callees:
 *     <none>
 */

void __stdcall GetSystemTimeAsFileTime(LPFILETIME lpSystemTimeAsFileTime)
{
  *lpSystemTimeAsFileTime = (struct _FILETIME)MEMORY[0x7FFE0014];
}
