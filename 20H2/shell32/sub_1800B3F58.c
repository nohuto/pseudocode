/*
 * XREFs of sub_1800B3F58 @ 0x1800B3F58
 * Callers:
 *     sub_18003B214 @ 0x18003B214 (sub_18003B214.c)
 *     sub_1800C88F8 @ 0x1800C88F8 (sub_1800C88F8.c)
 * Callees:
 *     sub_1804DD2C4 @ 0x1804DD2C4 (sub_1804DD2C4.c)
 */

// Hidden C++ exception states: #wind=1
bool __fastcall sub_1800B3F58(LPCWSTR StringSid)
{
  bool v1; // bl
  PSID Sid[3]; // [rsp+20h] [rbp-18h] BYREF

  Sid[1] = (PSID)-2LL;
  v1 = 0;
  Sid[0] = 0LL;
  if ( ConvertStringSidToSidW(StringSid, Sid) )
    v1 = IsWellKnownSid(Sid[0], WinLocalSystemSid);
  if ( Sid[0] )
    LocalFree(Sid[0]);
  return v1;
}
