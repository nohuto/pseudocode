/*
 * XREFs of sub_18050F9B8 @ 0x18050F9B8
 * Callers:
 *     sub_1804EB234 @ 0x1804EB234 (sub_1804EB234.c)
 * Callees:
 *     WriteCabinetState @ 0x180024C10 (WriteCabinetState.c)
 *     ReadCabinetState @ 0x18008A000 (ReadCabinetState.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     sub_18050FA40 @ 0x18050FA40 (sub_18050FA40.c)
 */

__int64 sub_18050F9B8()
{
  CABINETSTATE pcs; // [rsp+20h] [rbp-28h] BYREF

  ReadCabinetState(&pcs, 12);
  WriteCabinetState(&pcs);
  SHCORE_131(6LL);
  SHCORE_131(5LL);
  SendNotifyMessageW(HWND_BROADCAST, 0x1Au, 0LL, 0LL);
  return sub_18050FA40();
}
