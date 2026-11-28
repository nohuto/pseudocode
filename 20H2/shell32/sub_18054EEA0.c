/*
 * XREFs of sub_18054EEA0 @ 0x18054EEA0
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     sub_180540A3C @ 0x180540A3C (sub_180540A3C.c)
 *     sub_180540F90 @ 0x180540F90 (sub_180540F90.c)
 *     sub_18054B344 @ 0x18054B344 (sub_18054B344.c)
 */

void __fastcall sub_18054EEA0(__int64 a1, unsigned int a2)
{
  ITEMIDLIST *v4; // rbx
  int v5; // [rsp+30h] [rbp-18h] BYREF

  LockSetForegroundWindow(2u);
  v5 = 2;
  v4 = (ITEMIDLIST *)sub_180540A3C(a1, a2, 0LL);
  sub_18054B344(a1, v4, 0x33u, (__int64)&v5, 0LL);
  CoTaskMemFree(v4);
  sub_180540F90(a1, a2, v5);
  if ( (*(_BYTE *)(a1 + 496) & 0x20) != 0 )
    SetTimer(*(HWND *)(a1 + 240), 0x8004uLL, 0x3E8u, 0LL);
}
