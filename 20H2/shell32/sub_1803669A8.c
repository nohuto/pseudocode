/*
 * XREFs of sub_1803669A8 @ 0x1803669A8
 * Callers:
 *     sub_18036654C @ 0x18036654C (sub_18036654C.c)
 * Callees:
 *     ILFindLastID @ 0x18004FBE0 (ILFindLastID.c)
 *     sub_18008C06C @ 0x18008C06C (sub_18008C06C.c)
 *     sub_1800E3A00 @ 0x1800E3A00 (sub_1800E3A00.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     sub_1803668D8 @ 0x1803668D8 (sub_1803668D8.c)
 */

__int64 __fastcall sub_1803669A8(__int64 a1, ITEMIDLIST *a2, int a3, ITEMIDLIST **a4)
{
  __int64 result; // rax
  LPITEMIDLIST ID; // rax
  LPVOID v10; // [rsp+20h] [rbp-28h] BYREF

  result = sub_1800E3A00(&a2->mkid.cb, a4);
  if ( (int)result >= 0 )
  {
    ID = ILFindLastID(a2);
    result = sub_1803668D8(a1, (__int64)ID, a3, (unsigned __int16 **)&v10);
    if ( (int)result >= 0 )
      return sub_18008C06C(*a4, v10, a4);
  }
  return result;
}
