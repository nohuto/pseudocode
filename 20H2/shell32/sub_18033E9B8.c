/*
 * XREFs of sub_18033E9B8 @ 0x18033E9B8
 * Callers:
 *     sub_1800E47E0 @ 0x1800E47E0 (sub_1800E47E0.c)
 * Callees:
 *     sub_1800E4B0C @ 0x1800E4B0C (sub_1800E4B0C.c)
 *     sub_1800E5400 @ 0x1800E5400 (sub_1800E5400.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 */

__int64 __fastcall sub_18033E9B8(__int64 a1, const WCHAR *a2, __int64 a3)
{
  int v6; // ebx
  __int64 v7; // r9
  LPITEMIDLIST ppidl; // [rsp+40h] [rbp-28h] BYREF

  v6 = sub_1800E5400(a1);
  if ( v6 >= 0 )
  {
    ppidl = 0LL;
    v6 = SHGetSpecialFolderLocation_0(0LL, 18, &ppidl);
    if ( v6 >= 0 )
    {
      v6 = sub_1800E4B0C(a1, a2, a3, v7, ppidl, 0, 0);
      CoTaskMemFree(ppidl);
    }
  }
  return (unsigned int)v6;
}
