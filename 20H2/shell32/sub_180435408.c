/*
 * XREFs of sub_180435408 @ 0x180435408
 * Callers:
 *     sub_1804368B4 @ 0x1804368B4 (sub_1804368B4.c)
 *     sub_180436BF4 @ 0x180436BF4 (sub_180436BF4.c)
 * Callees:
 *     sub_180031084 @ 0x180031084 (sub_180031084.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     sub_1802748EC @ 0x1802748EC (sub_1802748EC.c)
 */

__int64 __fastcall sub_180435408(__int64 a1)
{
  unsigned int v2; // ebx
  LPVOID pv; // [rsp+20h] [rbp-18h] BYREF

  v2 = 0;
  if ( (int)sub_180031084(*(__int64 **)(a1 + 64), 6, (LPITEMIDLIST *)&pv) >= 0 )
  {
    v2 = sub_1802748EC(*(const ITEMIDLIST **)a1, (const ITEMIDLIST *)pv, 1u);
    CoTaskMemFree(pv);
  }
  return v2;
}
