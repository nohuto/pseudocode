/*
 * XREFs of _time64 @ 0x180095A70
 * Callers:
 *     time @ 0x180095AE0 (time.c)
 * Callees:
 *     GetSystemTimeAsFileTime @ 0x180054060 (GetSystemTimeAsFileTime.c)
 */

__time64_t __cdecl time64(__time64_t *Time)
{
  __time64_t v2; // rdx
  struct _FILETIME SystemTimeAsFileTime; // [rsp+30h] [rbp+8h] BYREF

  GetSystemTimeAsFileTime(&SystemTimeAsFileTime);
  v2 = (*(_QWORD *)&SystemTimeAsFileTime - 116444736000000000LL) / 0x989680uLL;
  if ( v2 > 0x793406FFFLL )
    v2 = -1LL;
  if ( Time )
    *Time = v2;
  return v2;
}
