/*
 * XREFs of sub_18054F7B0 @ 0x18054F7B0
 * Callers:
 *     sub_18054C740 @ 0x18054C740 (sub_18054C740.c)
 * Callees:
 *     ILFindLastID @ 0x18004FBE0 (ILFindLastID.c)
 *     ILCombine @ 0x18004FD10 (ILCombine.c)
 *     ILCloneFirst @ 0x1800A35D0 (ILCloneFirst.c)
 *     sub_1800AC628 @ 0x1800AC628 (sub_1800AC628.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     sub_180210CC0 @ 0x180210CC0 (sub_180210CC0.c)
 *     sub_18053EA60 @ 0x18053EA60 (sub_18053EA60.c)
 *     sub_1805403BC @ 0x1805403BC (sub_1805403BC.c)
 *     sub_18054BF38 @ 0x18054BF38 (sub_18054BF38.c)
 *     sub_18054DCA0 @ 0x18054DCA0 (sub_18054DCA0.c)
 */

void __fastcall sub_18054F7B0(__int64 a1, const ITEMIDLIST *a2)
{
  ITEMIDLIST *v4; // rsi
  BOOL v5; // r15d
  LPITEMIDLIST ID; // rax
  const ITEMIDLIST *v7; // rax
  ITEMIDLIST *v8; // rax
  __int64 v9; // rdi
  LPITEMIDLIST v10; // rax
  LPITEMIDLIST v11; // r14
  LPVOID pv; // [rsp+30h] [rbp-50h] BYREF
  __int64 v13; // [rsp+38h] [rbp-48h] BYREF
  void *v14; // [rsp+40h] [rbp-40h] BYREF
  __int128 v15; // [rsp+48h] [rbp-38h] BYREF
  __int128 v16; // [rsp+58h] [rbp-28h]
  __int128 v17; // [rsp+68h] [rbp-18h]

  v15 = 0LL;
  DWORD1(v15) = 48;
  v4 = 0LL;
  v16 = 0LL;
  v5 = 0;
  v17 = 0LL;
  ID = ILFindLastID(a2);
  if ( (int)sub_1805403BC(a1, (__int64)ID, &v15, 0LL, 0LL) < 0 )
  {
    v8 = ILFindLastID(a2);
    if ( !v8 || (int)sub_180210CC0(0LL, *(IShellFolder **)(a1 + 216), v8, (__int64 *)&pv) < 0 )
      return;
    v5 = (int)sub_1805403BC(a1, (__int64)pv, &v15, 0LL, 0LL) >= 0;
    CoTaskMemFree(pv);
  }
  else
  {
    v7 = ILFindLastID(a2);
    v4 = ILCloneFirst(v7);
  }
  if ( v4 )
  {
    v9 = *((_QWORD *)&v16 + 1);
    if ( *((_QWORD *)&v16 + 1) )
    {
      _InterlockedAdd((volatile signed __int32 *)(*((_QWORD *)&v16 + 1) + 8LL), 1u);
      if ( sub_18054BF38(v9, (const GUID *)&qword_18064EEB0, &stru_180610640, &v14) >= 0 )
      {
        if ( (*(int (__fastcall **)(_QWORD, ITEMIDLIST *, _QWORD, const IID *, __int64 *))(**(_QWORD **)(a1 + 216) + 40LL))(
               *(_QWORD *)(a1 + 216),
               v4,
               0LL,
               &stru_1805F47A8,
               &v13) >= 0 )
        {
          v10 = ILCombine(*(LPCITEMIDLIST *)(a1 + 208), v4);
          v11 = v10;
          if ( v10 )
          {
            if ( (*(int (__fastcall **)(void *, __int64, LPITEMIDLIST))(*(_QWORD *)v14 + 24LL))(v14, v13, v10) >= 0 )
              *(_DWORD *)(*(_QWORD *)(a1 + 416) + 160LL) = DWORD2(v15);
            CoTaskMemFree(v11);
          }
          (*(void (__fastcall **)(__int64))(*(_QWORD *)v13 + 16LL))(v13);
        }
        (*(void (__fastcall **)(void *))(*(_QWORD *)v14 + 16LL))(v14);
      }
      sub_18053EA60(v9);
    }
    CoTaskMemFree(v4);
  }
  if ( v5 )
  {
    sub_1800AC628((__int64 *)(a1 + 376));
    sub_18054DCA0(a1);
  }
}
