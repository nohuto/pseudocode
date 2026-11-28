/*
 * XREFs of sub_1800EDB18 @ 0x1800EDB18
 * Callers:
 *     sub_1800EBDC0 @ 0x1800EBDC0 (sub_1800EBDC0.c)
 *     sub_1800EC68C @ 0x1800EC68C (sub_1800EC68C.c)
 *     sub_1800ED7F0 @ 0x1800ED7F0 (sub_1800ED7F0.c)
 *     sub_1800EE630 @ 0x1800EE630 (sub_1800EE630.c)
 * Callees:
 *     sub_1800EE17C @ 0x1800EE17C (sub_1800EE17C.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 */

void __fastcall sub_1800EDB18(__int64 a1)
{
  int v2; // edi
  HWND v3; // rcx
  BOOL v4; // ebp
  int v5; // esi
  tagSCROLLINFO v6; // [rsp+20h] [rbp-38h] BYREF

  v2 = 0;
  v3 = *(HWND *)(a1 + 1296);
  if ( v3 )
  {
    v6.cbSize = 28;
    v6.fMask = 23;
    v4 = IsWindowVisible(v3);
    if ( GetScrollInfo(*(HWND *)(a1 + 1288), 1, &v6) )
    {
      SetScrollInfo(*(HWND *)(a1 + 1296), 2, &v6, 1);
      if ( v6.nMax == v6.nMin || (v5 = 1, v6.nMax - v6.nMin == v6.nPage - 1) )
        v5 = 0;
      ShowScrollBar(*(HWND *)(a1 + 1296), 2, v5);
      LOBYTE(v2) = v4;
      if ( v5 != v2 )
        sub_1800EE17C(a1);
      InvalidateRect(*(HWND *)(a1 + 1288), 0LL, 1);
    }
  }
}
