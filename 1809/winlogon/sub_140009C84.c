/*
 * XREFs of sub_140009C84 @ 0x140009C84
 * Callers:
 *     sub_1400066B0 @ 0x1400066B0 (sub_1400066B0.c)
 *     sub_140006830 @ 0x140006830 (sub_140006830.c)
 *     sub_140037F20 @ 0x140037F20 (sub_140037F20.c)
 *     sub_1400502B8 @ 0x1400502B8 (sub_1400502B8.c)
 *     sub_140050460 @ 0x140050460 (sub_140050460.c)
 *     sub_140050558 @ 0x140050558 (sub_140050558.c)
 *     sub_1400515F0 @ 0x1400515F0 (sub_1400515F0.c)
 *     sub_14005175C @ 0x14005175C (sub_14005175C.c)
 *     sub_1400529E4 @ 0x1400529E4 (sub_1400529E4.c)
 * Callees:
 *     sub_1400528F4 @ 0x1400528F4 (sub_1400528F4.c)
 */

BOOL __fastcall sub_140009C84(void *a1)
{
  BOOL result; // eax
  void *retaddr; // [rsp+28h] [rbp+0h]

  result = CloseHandle(a1);
  if ( !result )
  {
    sub_1400528F4(retaddr, 2318LL, "internal\\sdk\\inc\\wil\\resource.h");
    JUMPOUT(0x14004B5FELL);
  }
  return result;
}
