/*
 * XREFs of sub_1804156E8 @ 0x1804156E8
 * Callers:
 *     sub_1804142B0 @ 0x1804142B0 (sub_1804142B0.c)
 * Callees:
 *     sub_180030950 @ 0x180030950 (sub_180030950.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_1804156E8(__int64 a1, const ITEMIDLIST *a2, _QWORD *a3)
{
  int v5; // ebx
  __int64 v7; // [rsp+20h] [rbp-38h] BYREF
  void *ppvOut; // [rsp+28h] [rbp-30h] BYREF
  __int64 v9; // [rsp+30h] [rbp-28h] BYREF

  v5 = sub_180030950(a2, 0LL, (__int64)&stru_1805F4A18, &v9);
  if ( v5 >= 0 )
  {
    v5 = IUnknown_QueryService(*(IUnknown **)(a1 + 216), &SID_STopLevelBrowser, &stru_1805FEE50, &ppvOut);
    if ( v5 >= 0 )
    {
      v5 = (*(__int64 (__fastcall **)(void *, __int64 *))(*(_QWORD *)ppvOut + 120LL))(ppvOut, &v7);
      if ( v5 >= 0 )
      {
        v5 = IUnknown_DoContextMenuPopup(v7, v9, 0LL, *a3);
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v7 + 16LL))(v7);
      }
      (*(void (__fastcall **)(void *))(*(_QWORD *)ppvOut + 16LL))(ppvOut);
    }
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v9 + 16LL))(v9);
  }
  return (unsigned int)v5;
}
