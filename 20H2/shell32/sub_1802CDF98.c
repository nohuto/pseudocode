/*
 * XREFs of sub_1802CDF98 @ 0x1802CDF98
 * Callers:
 *     sub_1802CCE70 @ 0x1802CCE70 (sub_1802CCE70.c)
 *     sub_1804AF4E4 @ 0x1804AF4E4 (sub_1804AF4E4.c)
 * Callees:
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 */

BOOLEAN __fastcall sub_1802CDF98(PCEVENT_DESCRIPTOR EventDescriptor, int a2, int a3)
{
  BOOLEAN result; // al
  int v5; // [rsp+20h] [rbp-60h] BYREF
  _QWORD v6[8]; // [rsp+30h] [rbp-50h] BYREF
  int v7; // [rsp+98h] [rbp+18h] BYREF
  int v8; // [rsp+A0h] [rbp+20h] BYREF

  v8 = a3;
  v7 = a2;
  result = EtwEventEnabled(RegHandle, EventDescriptor);
  if ( result )
  {
    v6[0] = &unk_180623968;
    v5 = 5;
    v6[2] = &v7;
    v6[1] = 16LL;
    v6[4] = &v5;
    v6[6] = &v8;
    v6[3] = 4LL;
    v6[5] = 4LL;
    v6[7] = 4LL;
    return EtwEventWrite(RegHandle, EventDescriptor, 4u, (PEVENT_DATA_DESCRIPTOR)v6);
  }
  return result;
}
