/*
 * XREFs of sub_18048BD4C @ 0x18048BD4C
 * Callers:
 *     sub_1804889E0 @ 0x1804889E0 (sub_1804889E0.c)
 * Callees:
 *     SHCreateItemWithParent @ 0x18004FA40 (SHCreateItemWithParent.c)
 *     sub_1800626CC @ 0x1800626CC (sub_1800626CC.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     sub_1803426C4 @ 0x1803426C4 (sub_1803426C4.c)
 *     sub_18048BD14 @ 0x18048BD14 (sub_18048BD14.c)
 *     sub_18048C240 @ 0x18048C240 (sub_18048C240.c)
 */

__int64 __fastcall sub_18048BD4C(__int64 a1, __int64 a2, unsigned int a3, const ITEMIDLIST *a4, void **ppv)
{
  int v9; // ebx
  const ITEMIDLIST *v10; // rcx
  IShellFolder *v11; // rdi
  int v12; // r9d
  int v14[2]; // [rsp+30h] [rbp-40h] BYREF
  int v15[2]; // [rsp+38h] [rbp-38h] BYREF
  __int64 (__fastcall ***v16)(_QWORD, void *, __int64 *); // [rsp+40h] [rbp-30h] BYREF
  void *ppvItem; // [rsp+48h] [rbp-28h] BYREF
  __int64 v18; // [rsp+50h] [rbp-20h] BYREF
  int v19; // [rsp+58h] [rbp-18h] BYREF

  *ppv = 0LL;
  v9 = sub_18048BD14(a1, a2);
  if ( v9 >= 0 )
  {
    v9 = (***(__int64 (__fastcall ****)(_QWORD, void *, __int64 *))(a1 + 136))(
           *(_QWORD *)(a1 + 136),
           &unk_180610178,
           &v18);
    if ( v9 >= 0 )
    {
      v10 = *(const ITEMIDLIST **)(a1 + 120);
      v11 = (IShellFolder *)((a1 + 24) & -(__int64)(a1 != 0));
      v9 = SHCreateItemWithParent(v10, v11, a4, &stru_1805F46A0, &ppvItem);
      if ( v9 >= 0 )
      {
        v9 = (*(__int64 (__fastcall **)(__int64, void *, const IID *, _QWORD, __int64 (__fastcall ****)(_QWORD, void *, __int64 *)))(*(_QWORD *)v18 + 24LL))(
               v18,
               ppvItem,
               &stru_180602260,
               0LL,
               &v16);
        if ( v9 >= 0 )
        {
          if ( (int)sub_1800626CC(v16, (__int64)&stru_1805F47A8, v14, 0LL) >= 0 )
          {
            if ( (int)sub_1803426C4(*(__int64 (__fastcall ****)(_QWORD, void *, __int64 *))v14, &v19) >= 0 && v19 == 1 )
            {
              v9 = (*(__int64 (__fastcall **)(_QWORD, __int64, _QWORD, int *))(**(_QWORD **)v14 + 32LL))(
                     *(_QWORD *)v14,
                     a2,
                     a3,
                     v15);
              if ( !v9 )
              {
                v9 = sub_18048C240(v14[0], v15[0], (int)v11, v12, ppv);
                (*(void (__fastcall **)(_QWORD))(**(_QWORD **)v15 + 16LL))(*(_QWORD *)v15);
              }
            }
            (*(void (__fastcall **)(_QWORD))(**(_QWORD **)v14 + 16LL))(*(_QWORD *)v14);
          }
          ((void (__fastcall *)(__int64 (__fastcall ***)(_QWORD, void *, __int64 *)))(*v16)[2])(v16);
        }
        (*(void (__fastcall **)(void *))(*(_QWORD *)ppvItem + 16LL))(ppvItem);
      }
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v18 + 16LL))(v18);
    }
  }
  return (unsigned int)v9;
}
