/*
 * XREFs of sub_180021080 @ 0x180021080
 * Callers:
 *     sub_180020FD0 @ 0x180020FD0 (sub_180020FD0.c)
 *     sub_1801C3870 @ 0x1801C3870 (sub_1801C3870.c)
 * Callees:
 *     sub_180021148 @ 0x180021148 (sub_180021148.c)
 *     sub_1800211B4 @ 0x1800211B4 (sub_1800211B4.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 */

__int64 __fastcall sub_180021080(__int64 a1, __int64 a2, DirectUI::Element **a3)
{
  int v4; // edi
  WCHAR Buffer[64]; // [rsp+20h] [rbp-98h] BYREF

  v4 = sub_1800211B4();
  if ( v4 >= 0 )
  {
    v4 = sub_180021148(*a3);
    if ( v4 < 0 )
    {
      DirectUI::Element::Destroy(*a3, 0);
      *a3 = 0LL;
    }
    else
    {
      LoadStringW(hInstance, 0x9554u, Buffer, 64);
      DirectUI::Element::SetAccessible(*a3, 1);
      DirectUI::Element::SetAccName(*a3, Buffer);
      DirectUI::Element::SetAccRole(*a3, 35);
    }
  }
  return (unsigned int)v4;
}
