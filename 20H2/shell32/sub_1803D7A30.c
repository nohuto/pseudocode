/*
 * XREFs of sub_1803D7A30 @ 0x1803D7A30
 * Callers:
 *     sub_1803D36E0 @ 0x1803D36E0 (sub_1803D36E0.c)
 * Callees:
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     sub_1803D1A0C @ 0x1803D1A0C (sub_1803D1A0C.c)
 *     sub_1803D5754 @ 0x1803D5754 (sub_1803D5754.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall sub_1803D7A30(__int64 a1)
{
  unsigned int v2; // edi
  IUnknown *v3; // rdx
  void **v4; // rbx
  LPARAM lParam; // [rsp+20h] [rbp-18h] BYREF

  v2 = 0;
  v3 = *(IUnknown **)(a1 + 288);
  if ( v3 )
  {
    lParam = 0LL;
    v2 = sub_1803D5754(a1, v3, 3u, (void ***)&lParam);
    v4 = (void **)lParam;
    if ( !v2 && PostMessageW(*(HWND *)(a1 + 104), 0x8005u, 3uLL, lParam) )
      v4 = 0LL;
    if ( v4 )
      sub_1803D1A0C(v4);
  }
  return v2;
}
