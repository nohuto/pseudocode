/*
 * XREFs of sub_140039660 @ 0x140039660
 * Callers:
 *     sub_140001880 @ 0x140001880 (sub_140001880.c)
 *     sub_140004880 @ 0x140004880 (sub_140004880.c)
 *     sub_1400241A0 @ 0x1400241A0 (sub_1400241A0.c)
 *     sub_1400247D0 @ 0x1400247D0 (sub_1400247D0.c)
 *     sub_140024FB0 @ 0x140024FB0 (sub_140024FB0.c)
 *     sub_140025A60 @ 0x140025A60 (sub_140025A60.c)
 *     sub_140033024 @ 0x140033024 (sub_140033024.c)
 *     sub_140038900 @ 0x140038900 (sub_140038900.c)
 *     sub_140051CE0 @ 0x140051CE0 (sub_140051CE0.c)
 *     sub_140052BA0 @ 0x140052BA0 (sub_140052BA0.c)
 *     sub_140052D4C @ 0x140052D4C (sub_140052D4C.c)
 *     sub_14006A480 @ 0x14006A480 (sub_14006A480.c)
 *     sub_14007AB20 @ 0x14007AB20 (sub_14007AB20.c)
 * Callees:
 *     <none>
 */

unsigned __int64 __fastcall sub_140039660()
{
  unsigned __int64 result; // rax
  char *v1; // r10
  char *StackLimit; // r11
  char v3; // [rsp+18h] [rbp+8h] BYREF

  v1 = &v3 - result;
  if ( (unsigned __int64)&v3 < result )
    v1 = 0LL;
  StackLimit = (char *)NtCurrentTeb()->NtTib.StackLimit;
  if ( v1 < StackLimit )
  {
    LOWORD(v1) = (unsigned __int16)v1 & 0xF000;
    do
      StackLimit -= 4096;
    while ( v1 < StackLimit );
  }
  return result;
}
