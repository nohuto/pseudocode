/*
 * XREFs of sub_18049CAF8 @ 0x18049CAF8
 * Callers:
 *     sub_18049EE10 @ 0x18049EE10 (sub_18049EE10.c)
 * Callees:
 *     sub_18001D3AC @ 0x18001D3AC (sub_18001D3AC.c)
 *     sub_18001DEC0 @ 0x18001DEC0 (sub_18001DEC0.c)
 *     sub_1800D5178 @ 0x1800D5178 (sub_1800D5178.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     sub_18049F2B4 @ 0x18049F2B4 (sub_18049F2B4.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall sub_18049CAF8(__int64 a1)
{
  LPVOID v3; // [rsp+40h] [rbp-28h] BYREF
  IUnknown *punkSite; // [rsp+48h] [rbp-20h] BYREF

  punkSite = 0LL;
  sub_18001D3AC((__int64 *)&punkSite);
  if ( (int)sub_1800D5178((__int64 *)a1, &iid, (LPVOID *)&punkSite, 0) >= 0 )
  {
    v3 = 0LL;
    sub_18001DEC0((__int64 *)&v3);
    if ( (int)sub_1800D5178((__int64 *)(a1 + 8), &stru_1805F46A0, &v3, 0) >= 0 )
      sub_18049F2B4(punkSite, *(LPCWSTR *)(*(_QWORD *)(a1 + 32) + 8LL), *(_DWORD *)(a1 + 40), a1 + 48);
    sub_18001DEC0((__int64 *)&v3);
  }
  return sub_18001D3AC((__int64 *)&punkSite);
}
