/*
 * XREFs of sub_1803F15AC @ 0x1803F15AC
 * Callers:
 *     sub_1803F1624 @ 0x1803F1624 (sub_1803F1624.c)
 * Callees:
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     sub_1803F03F0 @ 0x1803F03F0 (sub_1803F03F0.c)
 */

bool __fastcall sub_1803F15AC(float a1, int a2)
{
  char v3; // bl
  double sizeInInches; // [rsp+20h] [rbp-28h] BYREF

  v3 = 0;
  if ( GetIntegratedDisplaySize(&sizeInInches) >= 0 )
    return sub_1803F03F0(sizeInInches, a1, a2);
  return v3;
}
