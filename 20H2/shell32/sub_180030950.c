/*
 * XREFs of sub_180030950 @ 0x180030950
 * Callers:
 *     sub_1800300D4 @ 0x1800300D4 (sub_1800300D4.c)
 *     sub_180031084 @ 0x180031084 (sub_180031084.c)
 *     SHELL32_212 @ 0x1801DB070 (SHELL32_212.c)
 *     sub_180214C00 @ 0x180214C00 (sub_180214C00.c)
 *     sub_18022D104 @ 0x18022D104 (sub_18022D104.c)
 *     sub_180231EE0 @ 0x180231EE0 (sub_180231EE0.c)
 *     sub_18025FCA8 @ 0x18025FCA8 (sub_18025FCA8.c)
 *     sub_180278660 @ 0x180278660 (sub_180278660.c)
 *     sub_18035C780 @ 0x18035C780 (sub_18035C780.c)
 *     sub_1803782CC @ 0x1803782CC (sub_1803782CC.c)
 *     sub_180384994 @ 0x180384994 (sub_180384994.c)
 *     sub_1804138A4 @ 0x1804138A4 (sub_1804138A4.c)
 *     sub_1804156E8 @ 0x1804156E8 (sub_1804156E8.c)
 *     sub_18048E61C @ 0x18048E61C (sub_18048E61C.c)
 *     sub_18052DE78 @ 0x18052DE78 (sub_18052DE78.c)
 *     sub_1805631A0 @ 0x1805631A0 (sub_1805631A0.c)
 * Callees:
 *     SHBindToFolderIDListParentEx @ 0x180077A90 (SHBindToFolderIDListParentEx.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_180030950(LPCITEMIDLIST pidl, __int64 a2, __int64 a3, _QWORD *a4)
{
  HRESULT v7; // ebx
  LPCITEMIDLIST v9[3]; // [rsp+40h] [rbp-18h] BYREF
  void *v10; // [rsp+78h] [rbp+20h] BYREF

  *a4 = 0LL;
  v7 = SHBindToFolderIDListParentEx(0LL, pidl, 0LL, &stru_1805F47A8, &v10, v9);
  if ( v7 >= 0 )
  {
    v7 = (*(__int64 (__fastcall **)(void *, __int64, __int64, LPCITEMIDLIST *, __int64, _QWORD, _QWORD *))(*(_QWORD *)v10 + 80LL))(
           v10,
           a2,
           1LL,
           v9,
           a3,
           0LL,
           a4);
    (*(void (__fastcall **)(void *))(*(_QWORD *)v10 + 16LL))(v10);
  }
  return (unsigned int)v7;
}
