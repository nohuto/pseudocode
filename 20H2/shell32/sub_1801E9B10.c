/*
 * XREFs of sub_1801E9B10 @ 0x1801E9B10
 * Callers:
 *     sub_1801FF418 @ 0x1801FF418 (sub_1801FF418.c)
 * Callees:
 *     sub_1800E2310 @ 0x1800E2310 (sub_1800E2310.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall sub_1801E9B10(__int64 a1, __int64 a2, unsigned int a3)
{
  int v5; // ebx
  __int64 i; // rdi
  unsigned int v8; // [rsp+20h] [rbp-38h] BYREF
  __int64 v9; // [rsp+28h] [rbp-30h] BYREF

  v5 = -2147467261;
  if ( a2 )
  {
    v9 = 0LL;
    v5 = (*(__int64 (__fastcall **)(_QWORD, const IID *, __int64 *))(**(_QWORD **)(a1 + 1296) + 80LL))(
           *(_QWORD *)(a1 + 1296),
           &stru_1805F6188,
           &v9);
    if ( v5 >= 0 )
    {
      v5 = (*(__int64 (__fastcall **)(__int64, unsigned int *))(*(_QWORD *)v9 + 24LL))(v9, &v8);
      if ( v5 >= 0 )
      {
        v5 = -2147024809;
        if ( a3 <= v8 )
        {
          v5 = 0;
          for ( i = 0LL; (unsigned int)i < v8; i = (unsigned int)(i + 1) )
          {
            if ( (unsigned int)i >= a3 )
              break;
            if ( v5 < 0 )
              break;
            v5 = (*(__int64 (__fastcall **)(__int64, _QWORD, __int64))(*(_QWORD *)v9 + 32LL))(
                   v9,
                   (unsigned int)i,
                   a2 + 24 * i);
          }
        }
      }
    }
    sub_1800E2310(&v9);
  }
  return (unsigned int)v5;
}
