/*
 * XREFs of sub_1802ED3EC @ 0x1802ED3EC
 * Callers:
 *     sub_1802ED30C @ 0x1802ED30C (sub_1802ED30C.c)
 * Callees:
 *     sub_180005630 @ 0x180005630 (sub_180005630.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     sub_1802997A0 @ 0x1802997A0 (sub_1802997A0.c)
 *     sub_1802EC798 @ 0x1802EC798 (sub_1802EC798.c)
 *     sub_1802ECDF4 @ 0x1802ECDF4 (sub_1802ECDF4.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall sub_1802ED3EC(__int64 a1, int a2, int a3, unsigned int *a4, IShellFolder *a5, unsigned int a6)
{
  int v10; // ebx
  IUnknown *v11; // rbx
  const ITEMIDLIST *v12; // rax
  __int64 v14; // [rsp+30h] [rbp-38h] BYREF

  v10 = -2147467259;
  if ( a3 >= (int)a4[6] )
  {
    v10 = sub_1802EC798(a1, a6, &v14);
    if ( v10 >= 0 )
    {
      if ( (_DWORD)v14 == a3 )
      {
        v14 = 0LL;
        v10 = sub_1802997A0(*(_QWORD *)(a1 + 88), a6, 1u, (__int64)&stru_1805F3BD0, &v14);
        if ( v10 >= 0 )
          v10 = (*(__int64 (__fastcall **)(__int64, _QWORD, __int64))(*(_QWORD *)v14 + 296LL))(v14, *a4, 1LL);
        sub_180005630(&v14);
      }
      else
      {
        v10 = -2147483638;
      }
      if ( v10 == -2147483638 )
      {
        v11 = (IUnknown *)*((_QWORD *)a4 + 2);
        v12 = (const ITEMIDLIST *)(*(__int64 (__fastcall **)(_QWORD))(**((_QWORD **)a4 + 1) + 24LL))(*((_QWORD *)a4 + 1));
        v10 = sub_1802ECDF4(a1, a3, a5, v12, v11, &v14);
        if ( v10 < 0 )
          return (unsigned int)v10;
        if ( a2 )
          *((_QWORD *)a4 + 6) = v14;
        else
          *((_QWORD *)a4 + 7) = v14;
      }
      if ( v10 >= 0 )
        a4[8] = 1;
    }
  }
  return (unsigned int)v10;
}
