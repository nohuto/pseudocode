/*
 * XREFs of sub_18042F75C @ 0x18042F75C
 * Callers:
 *     sub_18042FABC @ 0x18042FABC (sub_18042FABC.c)
 *     sub_18042FB80 @ 0x18042FB80 (sub_18042FB80.c)
 *     sub_18042FF74 @ 0x18042FF74 (sub_18042FF74.c)
 *     sub_1804312F0 @ 0x1804312F0 (sub_1804312F0.c)
 *     sub_180431DA8 @ 0x180431DA8 (sub_180431DA8.c)
 * Callees:
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     memset @ 0x180112A6C (memset.c)
 */

__int64 __fastcall sub_18042F75C(__int64 a1, int a2)
{
  WPARAM v2; // rsi
  unsigned int v3; // ebx
  HWND v4; // rax
  HWND v5; // rdi
  LPARAM lParam[10]; // [rsp+20h] [rbp-68h] BYREF

  v2 = a2;
  v3 = -1;
  v4 = (HWND)SendMessageW(*(HWND *)(a1 + 840), 0x101Fu, 0LL, 0LL);
  v5 = v4;
  if ( v4 )
  {
    if ( (int)v2 < (int)SendMessageW(v4, 0x1200u, 0LL, 0LL) )
    {
      memset(lParam, 0, 0x48uLL);
      LODWORD(lParam[0]) = 128;
      if ( SendMessageW(v5, 0x120Bu, v2, (LPARAM)lParam) )
        return HIDWORD(lParam[5]);
    }
  }
  return v3;
}
