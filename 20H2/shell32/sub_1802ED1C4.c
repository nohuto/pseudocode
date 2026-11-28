/*
 * XREFs of sub_1802ED1C4 @ 0x1802ED1C4
 * Callers:
 *     sub_1802ED30C @ 0x1802ED30C (sub_1802ED30C.c)
 * Callees:
 *     sub_180005630 @ 0x180005630 (sub_180005630.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     sub_18021ACB0 @ 0x18021ACB0 (sub_18021ACB0.c)
 *     sub_1802997A0 @ 0x1802997A0 (sub_1802997A0.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall sub_1802ED1C4(__int64 a1, __int64 a2, IShellFolder *a3, unsigned int a4)
{
  const ITEMIDLIST *v8; // rax
  int v9; // ebx
  int v10; // edi
  int v12; // [rsp+30h] [rbp-48h] BYREF
  __int64 v13; // [rsp+38h] [rbp-40h] BYREF

  v12 = -1;
  if ( *(_BYTE *)(a2 + 36) )
  {
    v8 = (const ITEMIDLIST *)(*(__int64 (__fastcall **)(_QWORD))(**(_QWORD **)(a2 + 8) + 24LL))(*(_QWORD *)(a2 + 8));
    v9 = sub_18021ACB0(a3, v8, 0x200u, &v12);
    if ( v9 < 0 )
      return (unsigned int)v9;
    v10 = v12;
    *(_DWORD *)(a2 + 40) = v12;
    *(_BYTE *)(a2 + 36) = 0;
  }
  else
  {
    v10 = *(_DWORD *)(a2 + 40);
  }
  v13 = 0LL;
  v9 = sub_1802997A0(*(_QWORD *)(a1 + 88), a4, 0, (__int64)&stru_1805F3BD0, &v13);
  if ( v9 >= 0 )
  {
    v9 = (*(__int64 (__fastcall **)(__int64, int *))(*(_QWORD *)v13 + 144LL))(v13, &v12);
    if ( v9 >= 0 )
    {
      if ( v12 <= v10 )
        v9 = (*(__int64 (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v13 + 152LL))(v13, (unsigned int)(v10 + 1));
      if ( v9 >= 0 )
      {
        v9 = (*(__int64 (__fastcall **)(__int64, _QWORD, _QWORD))(*(_QWORD *)v13 + 296LL))(v13, (unsigned int)v10, 0LL);
        if ( v9 >= 0 )
          *(_DWORD *)(a2 + 32) = 0;
      }
    }
  }
  sub_180005630(&v13);
  return (unsigned int)v9;
}
