/*
 * XREFs of sub_18021A264 @ 0x18021A264
 * Callers:
 *     sub_1801D1820 @ 0x1801D1820 (sub_1801D1820.c)
 *     sub_18035AB30 @ 0x18035AB30 (sub_18035AB30.c)
 *     sub_18035B520 @ 0x18035B520 (sub_18035B520.c)
 * Callees:
 *     SHCreateItemFromIDList @ 0x180050790 (SHCreateItemFromIDList.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     sub_18021A1CC @ 0x18021A1CC (sub_18021A1CC.c)
 */

__int64 __fastcall sub_18021A264(const ITEMIDLIST *a1, _QWORD *a2, __int64 a3, void **a4)
{
  int v5; // ebx
  LPCITEMIDLIST pidl; // [rsp+20h] [rbp-18h] BYREF

  *a4 = 0LL;
  v5 = sub_18021A1CC(a1, a2, (LPITEMIDLIST *)&pidl);
  if ( v5 >= 0 )
  {
    v5 = SHCreateItemFromIDList(pidl, &stru_1805F46A0, a4);
    CoTaskMemFree((LPVOID)pidl);
  }
  return (unsigned int)v5;
}
