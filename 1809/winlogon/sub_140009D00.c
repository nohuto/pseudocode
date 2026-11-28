/*
 * XREFs of sub_140009D00 @ 0x140009D00
 * Callers:
 *     sub_1400066B0 @ 0x1400066B0 (sub_1400066B0.c)
 *     sub_14002BA20 @ 0x14002BA20 (sub_14002BA20.c)
 *     sub_1400503C8 @ 0x1400503C8 (sub_1400503C8.c)
 *     sub_140050558 @ 0x140050558 (sub_140050558.c)
 *     sub_140051C68 @ 0x140051C68 (sub_140051C68.c)
 *     sub_140052A3C @ 0x140052A3C (sub_140052A3C.c)
 * Callees:
 *     sub_1400528F4 @ 0x1400528F4 (sub_1400528F4.c)
 */

BOOL __fastcall sub_140009D00(void *a1)
{
  BOOL result; // eax
  void *retaddr; // [rsp+28h] [rbp+0h]

  result = ReleaseMutex(a1);
  if ( !result )
  {
    sub_1400528F4(retaddr, 2328LL, "internal\\sdk\\inc\\wil\\resource.h");
    JUMPOUT(0x14004B616LL);
  }
  return result;
}
