/*
 * XREFs of sub_1804366F4 @ 0x1804366F4
 * Callers:
 *     sub_180435C70 @ 0x180435C70 (sub_180435C70.c)
 * Callees:
 *     sub_180049148 @ 0x180049148 (sub_180049148.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     sub_18021A31C @ 0x18021A31C (sub_18021A31C.c)
 */

__int64 __fastcall sub_1804366F4(ITEMIDLIST *a1, IUnknown *a2, __int64 a3, _WORD *a4)
{
  unsigned int v6; // ebx
  LPVOID pv; // [rsp+30h] [rbp-18h] BYREF

  pv = 0LL;
  if ( (int)sub_18021A31C(a2, (LPITEMIDLIST *)&pv) >= 0 )
    a1 = (ITEMIDLIST *)pv;
  v6 = sub_180049148(a1, 0x8000u, a4, 0x104u, 0LL);
  CoTaskMemFree(pv);
  return v6;
}
