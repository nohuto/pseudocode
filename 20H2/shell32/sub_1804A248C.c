/*
 * XREFs of sub_1804A248C @ 0x1804A248C
 * Callers:
 *     sub_1804A2384 @ 0x1804A2384 (sub_1804A2384.c)
 * Callees:
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 */

__int64 __fastcall sub_1804A248C(__int64 a1, IStream *a2)
{
  unsigned int v2; // ebx
  ULARGE_INTEGER pui; // [rsp+20h] [rbp-18h] BYREF

  v2 = 0;
  if ( IStream_Size(a2, &pui) >= 0 && !pui.HighPart )
    return pui.LowPart;
  return v2;
}
