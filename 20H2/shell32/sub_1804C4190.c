/*
 * XREFs of sub_1804C4190 @ 0x1804C4190
 * Callers:
 *     <none>
 * Callees:
 *     sub_18001D94C @ 0x18001D94C (sub_18001D94C.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     sub_1804CAFF4 @ 0x1804CAFF4 (sub_1804CAFF4.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall sub_1804C4190(__int64 a1, _QWORD *a2)
{
  int v2; // ebx
  LPVOID pv; // [rsp+20h] [rbp-18h] BYREF

  *a2 = 0LL;
  pv = 0LL;
  v2 = sub_18001D94C(*(IUnknown **)(a1 - 8), (LPITEMIDLIST *)&pv);
  if ( v2 >= 0 )
    v2 = sub_1804CAFF4(pv);
  CoTaskMemFree(pv);
  return (unsigned int)v2;
}
