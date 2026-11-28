/*
 * XREFs of sub_1801CBF90 @ 0x1801CBF90
 * Callers:
 *     sub_1801D8A1C @ 0x1801D8A1C (sub_1801D8A1C.c)
 *     sub_1802CC710 @ 0x1802CC710 (sub_1802CC710.c)
 *     sub_180339324 @ 0x180339324 (sub_180339324.c)
 *     sub_180427DCC @ 0x180427DCC (sub_180427DCC.c)
 *     sub_180429238 @ 0x180429238 (sub_180429238.c)
 *     sub_1804A1B2C @ 0x1804A1B2C (sub_1804A1B2C.c)
 * Callees:
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     memset @ 0x180112A6C (memset.c)
 *     sub_1801CC230 @ 0x1801CC230 (sub_1801CC230.c)
 *     sub_1801CC284 @ 0x1801CC284 (sub_1801CC284.c)
 */

void __fastcall sub_1801CBF90(__int64 a1)
{
  _BYTE v2[144]; // [rsp+20h] [rbp-A8h] BYREF

  if ( RegHandle )
  {
    if ( EtwEventEnabled(RegHandle, &stru_180622790) )
    {
      memset(v2, 0, 0x84uLL);
      sub_1801CC230(v2, a1);
      sub_1801CC284(&stru_180622790);
    }
  }
}
