/*
 * XREFs of sub_180005750 @ 0x180005750
 * Callers:
 *     sub_180002C6C @ 0x180002C6C (sub_180002C6C.c)
 *     sub_1800031D4 @ 0x1800031D4 (sub_1800031D4.c)
 *     sub_180003498 @ 0x180003498 (sub_180003498.c)
 *     sub_1804345C0 @ 0x1804345C0 (sub_1804345C0.c)
 *     sub_18043552C @ 0x18043552C (sub_18043552C.c)
 * Callees:
 *     sub_180049148 @ 0x180049148 (sub_180049148.c)
 *     SHGetIDListFromObject @ 0x1800506A0 (SHGetIDListFromObject.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 */

__int64 __fastcall sub_180005750(IUnknown *a1, __int64 a2, _WORD *a3)
{
  HRESULT v3; // ebx
  LPITEMIDLIST ppidl; // [rsp+30h] [rbp-28h] BYREF

  *a3 = 0;
  v3 = SHGetIDListFromObject(a1, &ppidl);
  if ( v3 >= 0 )
  {
    v3 = sub_180049148(ppidl, 0LL);
    CoTaskMemFree(ppidl);
  }
  return (unsigned int)v3;
}
