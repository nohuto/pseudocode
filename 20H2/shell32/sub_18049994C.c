/*
 * XREFs of sub_18049994C @ 0x18049994C
 * Callers:
 *     sub_180499B78 @ 0x180499B78 (sub_180499B78.c)
 *     sub_18049AA1C @ 0x18049AA1C (sub_18049AA1C.c)
 * Callees:
 *     sub_180032348 @ 0x180032348 (sub_180032348.c)
 *     sub_180033138 @ 0x180033138 (sub_180033138.c)
 *     sub_1800B1AB0 @ 0x1800B1AB0 (sub_1800B1AB0.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 */

__int64 __fastcall sub_18049994C(__int64 a1)
{
  int v2; // ebx
  int v4; // [rsp+20h] [rbp-28h] BYREF
  LPVOID pv; // [rsp+28h] [rbp-20h] BYREF

  v2 = sub_1800B1AB0(*(WCHAR **)(a1 + 40), 1, &v4, (LPWSTR *)&pv);
  if ( v2 >= 0 )
  {
    v2 = sub_180032348(*(LPCWSTR *)(a1 + 40));
    if ( v2 >= 0 )
      sub_180033138(a1);
    CoTaskMemFree(pv);
  }
  return (unsigned int)v2;
}
