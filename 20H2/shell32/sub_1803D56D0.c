/*
 * XREFs of sub_1803D56D0 @ 0x1803D56D0
 * Callers:
 *     sub_1803D5BF4 @ 0x1803D5BF4 (sub_1803D5BF4.c)
 * Callees:
 *     sub_180055790 @ 0x180055790 (sub_180055790.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     sub_180215AD0 @ 0x180215AD0 (sub_180215AD0.c)
 */

int __fastcall sub_1803D56D0(__int64 a1, DirectUI::Element *a2, __int64 a3, int a4)
{
  int result; // eax
  WCHAR Buffer[264]; // [rsp+20h] [rbp-228h] BYREF

  if ( a4 )
  {
    sub_180215AD0(0x808Eu, Buffer, 0x104u, a3);
  }
  else
  {
    result = sub_180055790(Buffer, 260LL, a3);
    if ( result < 0 )
      return result;
  }
  return DirectUI::Element::SetContentString(a2, Buffer);
}
