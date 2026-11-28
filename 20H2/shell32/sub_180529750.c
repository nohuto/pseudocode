/*
 * XREFs of sub_180529750 @ 0x180529750
 * Callers:
 *     sub_18052B550 @ 0x18052B550 (sub_18052B550.c)
 *     sub_18052B6E0 @ 0x18052B6E0 (sub_18052B6E0.c)
 *     sub_18052B960 @ 0x18052B960 (sub_18052B960.c)
 *     sub_18052E5F0 @ 0x18052E5F0 (sub_18052E5F0.c)
 *     sub_18052F8F0 @ 0x18052F8F0 (sub_18052F8F0.c)
 *     sub_180530C90 @ 0x180530C90 (sub_180530C90.c)
 * Callees:
 *     ILFindLastID @ 0x18004FBE0 (ILFindLastID.c)
 *     ILRemoveLastID @ 0x1800C8440 (ILRemoveLastID.c)
 *     sub_1800D0680 @ 0x1800D0680 (sub_1800D0680.c)
 *     sub_1800F54A8 @ 0x1800F54A8 (sub_1800F54A8.c)
 *     sub_1805296B0 @ 0x1805296B0 (sub_1805296B0.c)
 *     sub_18052E8F0 @ 0x18052E8F0 (sub_18052E8F0.c)
 */

__int64 __fastcall sub_180529750(__int64 a1, char *a2, _QWORD *a3)
{
  int v6; // ebx
  LPITEMIDLIST ID; // rax
  LPITEMIDLIST pidl; // [rsp+50h] [rbp+18h] BYREF
  __int64 v10; // [rsp+58h] [rbp+20h] BYREF

  *a3 = 0LL;
  v6 = sub_1800D0680(a2, &pidl);
  if ( v6 >= 0 )
  {
    ILRemoveLastID(pidl);
    v6 = sub_1800F54A8(a1, (__int64)pidl, 0LL, &v10);
    if ( v6 >= 0 )
    {
      ID = ILFindLastID((LPCITEMIDLIST)a2);
      v6 = sub_1805296B0(v10, (__int64)ID, a3);
      sub_18052E8F0(v10);
    }
    CoTaskMemFree(pidl);
  }
  return (unsigned int)v6;
}
