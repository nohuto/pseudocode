/*
 * XREFs of sub_18027BF5C @ 0x18027BF5C
 * Callers:
 *     sub_180279470 @ 0x180279470 (sub_180279470.c)
 * Callees:
 *     SHParseDisplayName @ 0x18004EDD0 (SHParseDisplayName.c)
 *     sub_1800F4AB0 @ 0x1800F4AB0 (sub_1800F4AB0.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 */

__int64 __fastcall sub_18027BF5C(__int64 a1, int a2)
{
  int v4; // ebx
  void *v5; // rdx
  LPVOID pv; // [rsp+30h] [rbp-18h] BYREF

  v4 = SHParseDisplayName(L"::{418c8b64-5463-461d-88e0-75e2afa3c6fa},", 0LL, (LPITEMIDLIST *)&pv, 0, 0LL);
  if ( v4 >= 0 )
  {
    v5 = pv;
    *(_DWORD *)(a1 + 652) = 1;
    v4 = sub_1800F4AB0(a1 + 16, v5, a2);
    CoTaskMemFree(pv);
  }
  return (unsigned int)v4;
}
