/*
 * XREFs of sub_180264D40 @ 0x180264D40
 * Callers:
 *     <none>
 * Callees:
 *     sub_180005630 @ 0x180005630 (sub_180005630.c)
 *     sub_1800E2310 @ 0x1800E2310 (sub_1800E2310.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     sub_1801E79E0 @ 0x1801E79E0 (sub_1801E79E0.c)
 *     sub_180260B18 @ 0x180260B18 (sub_180260B18.c)
 */

// Hidden C++ exception states: #wind=4
__int64 __fastcall sub_180264D40(
        __int64 (__fastcall ***a1)(_QWORD, void *, IUnknown **),
        IUnknown *a2,
        __int64 a3,
        __int64 a4)
{
  int v7; // ebx
  __int64 v8; // r8
  int v9; // r8d
  IUnknown *punk; // [rsp+30h] [rbp-20h] BYREF
  __int64 v12; // [rsp+38h] [rbp-18h] BYREF
  __int64 v13; // [rsp+40h] [rbp-10h] BYREF

  v7 = -2147467259;
  if ( a3 )
  {
    punk = 0LL;
    v7 = (**a1)(a1, &unk_18062CCA8, &punk);
    if ( v7 >= 0 )
    {
      v12 = 0LL;
      v7 = sub_180260B18(a3, (__int64)a2, v8, 1u, &v12);
      sub_1801E79E0(a2, 16480, v9, v12);
      if ( v7 >= 0 )
      {
        v13 = 0LL;
        v7 = (*(__int64 (__fastcall **)(__int64, __int64, void *, const IID *, __int64 *))(*(_QWORD *)v12 + 24LL))(
               v12,
               a4,
               &unk_18064F0F0,
               &stru_1805F6608,
               &v13);
        if ( v7 >= 0 )
        {
          IUnknown_SetSite(punk, a2);
          v7 = ((__int64 (__fastcall *)(IUnknown *, __int64))punk->lpVtbl[2].Release)(punk, v13);
          IUnknown_SetSite(punk, 0LL);
        }
        sub_1800E2310(&v13);
      }
      sub_180005630(&v12);
    }
    if ( punk )
      ((void (__fastcall *)(IUnknown *))punk->lpVtbl->Release)(punk);
  }
  return (unsigned int)v7;
}
