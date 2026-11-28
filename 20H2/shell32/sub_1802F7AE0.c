/*
 * XREFs of sub_1802F7AE0 @ 0x1802F7AE0
 * Callers:
 *     sub_1802F7BF0 @ 0x1802F7BF0 (sub_1802F7BF0.c)
 *     sub_1802F90D0 @ 0x1802F90D0 (sub_1802F90D0.c)
 * Callees:
 *     ILCloneFirst @ 0x1800A35D0 (ILCloneFirst.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     sub_1802F9FBC @ 0x1802F9FBC (sub_1802F9FBC.c)
 */

__int64 __fastcall sub_1802F7AE0(__int64 a1, const ITEMIDLIST *a2, __int64 a3, __int64 a4, _QWORD *a5)
{
  LPITEMIDLIST v9; // rax
  LPITEMIDLIST v10; // rsi
  _WORD *v11; // rdi
  int v12; // ebx
  __int64 v14; // [rsp+30h] [rbp-58h] BYREF

  *a5 = 0LL;
  v9 = ILCloneFirst(a2);
  v10 = v9;
  if ( v9 )
  {
    v11 = (USHORT *)((char *)&a2->mkid.cb + a2->mkid.cb);
    if ( v11 && *v11 )
    {
      v12 = sub_1802F9FBC(a1 - 40, v9, &stru_1805F47A8, &v14);
      if ( v12 >= 0 )
      {
        v12 = (*(__int64 (__fastcall **)(__int64, _WORD *, __int64, __int64, _QWORD *))(*(_QWORD *)v14 + 40LL))(
                v14,
                v11,
                a3,
                a4,
                a5);
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v14 + 16LL))(v14);
      }
    }
    else
    {
      v12 = sub_1802F9FBC(a1 - 40, v9, a4, a5);
    }
    CoTaskMemFree(v10);
  }
  else
  {
    return (unsigned int)-2147024882;
  }
  return (unsigned int)v12;
}
