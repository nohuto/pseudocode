/*
 * XREFs of GetSystemTimePreciseAsFileTime @ 0x18006BBD0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __cdecl GetSystemTimePreciseAsFileTime(LPFILETIME lpSystemTimeAsFileTime)
{
  *lpSystemTimeAsFileTime = (struct _FILETIME)RtlGetSystemTimePrecise();
}
