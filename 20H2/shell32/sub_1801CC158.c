/*
 * XREFs of sub_1801CC158 @ 0x1801CC158
 * Callers:
 *     sub_1801CDC40 @ 0x1801CDC40 (sub_1801CDC40.c)
 *     sub_1802CCE70 @ 0x1802CCE70 (sub_1802CCE70.c)
 *     sub_1802CD530 @ 0x1802CD530 (sub_1802CD530.c)
 *     sub_180340234 @ 0x180340234 (sub_180340234.c)
 *     sub_18035D530 @ 0x18035D530 (sub_18035D530.c)
 *     sub_1803AD7D0 @ 0x1803AD7D0 (sub_1803AD7D0.c)
 *     SHELL32_CDBurn_CloseSession_0 @ 0x18044D6C4 (SHELL32_CDBurn_CloseSession_0.c)
 *     sub_1804A1CC8 @ 0x1804A1CC8 (sub_1804A1CC8.c)
 *     sub_1804A2060 @ 0x1804A2060 (sub_1804A2060.c)
 *     sub_1804C9578 @ 0x1804C9578 (sub_1804C9578.c)
 *     sub_180534548 @ 0x180534548 (sub_180534548.c)
 * Callees:
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 */

BOOLEAN __fastcall sub_1801CC158(PCEVENT_DESCRIPTOR EventDescriptor, int a2)
{
  BOOLEAN result; // al
  int v4; // [rsp+20h] [rbp-60h] BYREF
  int v5; // [rsp+24h] [rbp-5Ch] BYREF
  _QWORD v6[8]; // [rsp+30h] [rbp-50h] BYREF
  int v7; // [rsp+98h] [rbp+18h] BYREF

  v7 = a2;
  result = EtwEventEnabled(RegHandle, EventDescriptor);
  if ( result )
  {
    v6[0] = &unk_180623968;
    v4 = 6;
    v5 = 1;
    v6[2] = &v7;
    v6[4] = &v4;
    v6[6] = &v5;
    v6[1] = 16LL;
    v6[3] = 4LL;
    v6[5] = 4LL;
    v6[7] = 4LL;
    return EtwEventWrite(RegHandle, EventDescriptor, 4u, (PEVENT_DATA_DESCRIPTOR)v6);
  }
  return result;
}
