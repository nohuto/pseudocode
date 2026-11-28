/*
 * XREFs of sub_180326B60 @ 0x180326B60
 * Callers:
 *     sub_180445DF4 @ 0x180445DF4 (sub_180445DF4.c)
 * Callees:
 *     sub_180061F04 @ 0x180061F04 (sub_180061F04.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 */

bool __fastcall sub_180326B60(__int64 (__fastcall ***a1)(_QWORD, const IID *, __int64 *), int a2)
{
  char v3; // bl
  int v5; // [rsp+20h] [rbp-18h] BYREF

  v3 = 0;
  if ( (int)sub_180061F04(a1, &v5) >= 0 )
    return (a2 & v5) == a2;
  return v3;
}
