/*
 * XREFs of sub_18029DE20 @ 0x18029DE20
 * Callers:
 *     sub_1802A3C20 @ 0x1802A3C20 (sub_1802A3C20.c)
 * Callees:
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 */

__int64 __fastcall sub_18029DE20(HSTRING *a1, PCWSTR *a2)
{
  BOOL hasEmbedNull; // [rsp+20h] [rbp-18h] BYREF

  hasEmbedNull = 0;
  WindowsStringHasEmbeddedNull(*a1, &hasEmbedNull);
  if ( hasEmbedNull )
  {
    *a2 = 0LL;
    return 2147942487LL;
  }
  else
  {
    *a2 = WindowsGetStringRawBuffer(*a1, 0LL);
    return 0LL;
  }
}
