/*
 * XREFs of sub_18044FA34 @ 0x18044FA34
 * Callers:
 *     sub_18044E2F0 @ 0x18044E2F0 (sub_18044E2F0.c)
 *     sub_18044F794 @ 0x18044F794 (sub_18044F794.c)
 * Callees:
 *     sub_1804511A8 @ 0x1804511A8 (sub_1804511A8.c)
 */

__int64 __fastcall sub_18044FA34(_QWORD *a1)
{
  HWND v2; // rcx
  HWND v3; // rcx

  sub_1804511A8(a1, 0LL);
  v2 = (HWND)a1[229];
  if ( v2 )
  {
    DestroyWindow(v2);
    a1[229] = 0LL;
  }
  v3 = (HWND)a1[228];
  if ( v3 )
  {
    DestroyWindow(v3);
    a1[228] = 0LL;
  }
  return sub_1800DE7B0(a1 + 234);
}
