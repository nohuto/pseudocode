/*
 * XREFs of sub_1802027A0 @ 0x1802027A0
 * Callers:
 *     sub_1802035C8 @ 0x1802035C8 (sub_1802035C8.c)
 *     sub_1802435A4 @ 0x1802435A4 (sub_1802435A4.c)
 * Callees:
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     sub_1801BE820 @ 0x1801BE820 (sub_1801BE820.c)
 *     SHELL32_818_0 @ 0x1801C1D64 (SHELL32_818_0.c)
 *     SHELL32_816 @ 0x180202930 (SHELL32_816.c)
 */

__int64 __fastcall sub_1802027A0(
        const OLECHAR *a1,
        __int64 a2,
        __int64 a3,
        unsigned int a4,
        _QWORD *a5,
        int a6,
        void **ppv)
{
  int v10; // ebx
  __int64 v11; // rdi
  __int64 v13; // [rsp+40h] [rbp-48h] BYREF
  __int64 v14; // [rsp+48h] [rbp-40h] BYREF

  v10 = -2147024809;
  *ppv = 0LL;
  if ( a4 )
  {
    if ( a4 == 1 )
    {
      return (unsigned int)(**(__int64 (__fastcall ***)(_QWORD, const IID *, void **))*a5)(*a5, &stru_18060E120, ppv);
    }
    else
    {
      v10 = sub_1801BE820((__int64)a1, a2, &v14);
      if ( v10 >= 0 )
      {
        v11 = 0LL;
        do
        {
          if ( (unsigned int)v11 >= a4 )
            break;
          v10 = (*(__int64 (__fastcall **)(_QWORD, __int64 *))(*(_QWORD *)a5[v11] + 88LL))(a5[v11], &v13);
          if ( v10 >= 0 )
          {
            v10 = (*(__int64 (__fastcall **)(__int64, __int64))(*(_QWORD *)v14 + 40LL))(v14, v13);
            (*(void (__fastcall **)(__int64))(*(_QWORD *)v13 + 16LL))(v13);
          }
          v11 = (unsigned int)(v11 + 1);
        }
        while ( v10 >= 0 );
        if ( v10 >= 0 )
        {
          v10 = SHELL32_816(1LL, v14, &stru_1805FABD0, &v13);
          if ( v10 >= 0 )
          {
            v10 = SHELL32_818_0(
                    a1,
                    0LL,
                    a2,
                    0,
                    (__int64 (__fastcall ***)(_QWORD, const IID *, __int64))v13,
                    (IID *)&stru_18060E120,
                    ppv);
            (*(void (__fastcall **)(__int64))(*(_QWORD *)v13 + 16LL))(v13);
          }
        }
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v14 + 16LL))(v14);
      }
    }
  }
  return (unsigned int)v10;
}
