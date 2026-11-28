/*
 * XREFs of sub_180050844 @ 0x180050844
 * Callers:
 *     sub_18004D5C4 @ 0x18004D5C4 (sub_18004D5C4.c)
 *     sub_18004D9D8 @ 0x18004D9D8 (sub_18004D9D8.c)
 *     sub_18004F080 @ 0x18004F080 (sub_18004F080.c)
 *     sub_1800514B0 @ 0x1800514B0 (sub_1800514B0.c)
 *     sub_1800A2E78 @ 0x1800A2E78 (sub_1800A2E78.c)
 *     sub_1800AA700 @ 0x1800AA700 (sub_1800AA700.c)
 *     SHGetItemFromObject @ 0x1800C8580 (SHGetItemFromObject.c)
 * Callees:
 *     sub_180031084 @ 0x180031084 (sub_180031084.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_180050844(int (__fastcall ***a1)(_QWORD, const IID *, __int64 **), LPITEMIDLIST *a2)
{
  int v4; // ebx
  __int64 *v6; // rcx
  int v7; // eax
  __int64 v8; // [rsp+20h] [rbp-28h] BYREF
  __int64 *v9; // [rsp+28h] [rbp-20h] BYREF
  __int64 *v10; // [rsp+30h] [rbp-18h] BYREF

  *a2 = 0LL;
  v4 = -2147467262;
  if ( (**a1)(a1, (const IID *)&unk_1805F4658, (__int64 **)&v8) < 0 )
  {
    if ( (**a1)(a1, &stru_1805F9778, &v9) < 0 )
    {
      if ( (**a1)(a1, &stru_1805F6608, &v10) < 0 )
        return (unsigned int)v4;
      v7 = sub_180031084(v10, 14, a2);
      v6 = v10;
      v4 = v7;
    }
    else
    {
      v4 = (*(__int64 (__fastcall **)(__int64 *, LPITEMIDLIST *))(*v9 + 40))(v9, a2);
      if ( v4 >= 0 && !*a2 )
        v4 = -2147024894;
      v6 = v9;
    }
    (*(void (__fastcall **)(__int64 *))(*v6 + 16))(v6);
  }
  else
  {
    v4 = (*(__int64 (__fastcall **)(__int64, LPITEMIDLIST *))(*(_QWORD *)v8 + 40LL))(v8, a2);
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v8 + 16LL))(v8);
  }
  return (unsigned int)v4;
}
