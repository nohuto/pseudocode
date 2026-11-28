/*
 * XREFs of sub_18010B5A0 @ 0x18010B5A0
 * Callers:
 *     <none>
 * Callees:
 *     sub_1800C0F5C @ 0x1800C0F5C (sub_1800C0F5C.c)
 *     sub_18010B618 @ 0x18010B618 (sub_18010B618.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 */

__int64 __fastcall sub_18010B5A0(__int64 *a1, _DWORD *a2)
{
  int v2; // ebx
  LPVOID pv; // [rsp+20h] [rbp-18h] BYREF

  *a2 = 0;
  v2 = sub_1800C0F5C(a1, (__int64)L"Sku", (PWSTR *)&pv);
  if ( v2 >= 0 )
  {
    v2 = sub_18010B618((LPCWSTR)pv);
    CoTaskMemFree(pv);
  }
  return (unsigned int)v2;
}
