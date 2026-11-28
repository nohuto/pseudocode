/*
 * XREFs of sub_18027F4B0 @ 0x18027F4B0
 * Callers:
 *     sub_18004B170 @ 0x18004B170 (sub_18004B170.c)
 *     sub_18004FDF0 @ 0x18004FDF0 (sub_18004FDF0.c)
 *     sub_1800523D0 @ 0x1800523D0 (sub_1800523D0.c)
 * Callees:
 *     SHELL32_853 @ 0x180054BF0 (SHELL32_853.c)
 *     sub_180058D2C @ 0x180058D2C (sub_180058D2C.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 */

__int64 __fastcall sub_18027F4B0(const ITEMIDLIST *Src)
{
  unsigned int v1; // edi
  int v3; // eax
  void *v4; // rbx
  LPVOID pv; // [rsp+20h] [rbp-18h] BYREF

  v1 = 0;
  if ( Src )
  {
    pv = 0LL;
    sub_180058D2C(&pv, 0LL);
    v3 = SHELL32_853(Src, (PWSTR *)&pv, 0);
    v4 = pv;
    if ( v3 >= 0 )
      v1 = IsPathSharedW(pv, 1LL);
    if ( v4 )
      CoTaskMemFree(v4);
  }
  return v1;
}
