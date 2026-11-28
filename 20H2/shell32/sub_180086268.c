/*
 * XREFs of sub_180086268 @ 0x180086268
 * Callers:
 *     sub_180061D94 @ 0x180061D94 (sub_180061D94.c)
 *     sub_180085F00 @ 0x180085F00 (sub_180085F00.c)
 *     sub_180326DE0 @ 0x180326DE0 (sub_180326DE0.c)
 *     sub_180327220 @ 0x180327220 (sub_180327220.c)
 *     sub_180444750 @ 0x180444750 (sub_180444750.c)
 *     sub_180448FA4 @ 0x180448FA4 (sub_180448FA4.c)
 * Callees:
 *     sub_180061F04 @ 0x180061F04 (sub_180061F04.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 */

bool __fastcall sub_180086268(__int64 (__fastcall ***a1)(_QWORD, const IID *, __int64 *))
{
  char v1; // bl
  int v3; // [rsp+20h] [rbp-18h] BYREF

  v1 = 0;
  if ( (int)sub_180061F04(a1, &v3) >= 0 && (v3 & 8) != 0 )
    return (v3 & 2) == 0;
  return v1;
}
