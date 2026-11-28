/*
 * XREFs of sub_1803608E0 @ 0x1803608E0
 * Callers:
 *     sub_1801335F0 @ 0x1801335F0 (sub_1801335F0.c)
 * Callees:
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     sub_180364780 @ 0x180364780 (sub_180364780.c)
 *     sub_180365E08 @ 0x180365E08 (sub_180365E08.c)
 */

__int64 __fastcall sub_1803608E0(int a1, unsigned int a2, __int64 a3, unsigned int *a4)
{
  int v8; // ebp
  __int64 v9; // r14
  __int64 v10; // rdi
  unsigned int v11; // ebx
  unsigned int v12; // eax
  __int64 v14; // [rsp+40h] [rbp-68h] BYREF
  __int64 v15; // [rsp+48h] [rbp-60h] BYREF
  LPVOID pv; // [rsp+50h] [rbp-58h] BYREF
  unsigned int v17; // [rsp+58h] [rbp-50h] BYREF

  if ( a2 && a3 )
  {
    v8 = 0;
    v9 = 0LL;
    do
    {
      if ( (unsigned int)v9 >= a2 )
        break;
      v8 = sub_180365E08(a1, *(_QWORD *)(a3 + 8 * v9), 6144, 6144, (__int64)&v14, (__int64)&pv, &v15, 0);
      if ( v8 >= 0 )
      {
        v17 = *a4;
        v8 = (*(__int64 (__fastcall **)(__int64, __int64, LPVOID *, unsigned int *))(*(_QWORD *)v14 + 72LL))(
               v14,
               1LL,
               &pv,
               &v17);
        if ( v8 >= 0 )
        {
          v10 = v15;
          v11 = v17;
          sub_180364780(v15);
          v12 = (*(_DWORD *)(v10 + 1084) | v11 & *(_DWORD *)(v10 + 1088)) & 0xFFFFFFFB;
          *a4 &= v12;
          v17 = v12;
        }
        CoTaskMemFree(pv);
      }
      v9 = (unsigned int)(v9 + 1);
    }
    while ( v8 >= 0 );
    return (unsigned int)v8;
  }
  else
  {
    *a4 &= 0xE0010137;
    return 0LL;
  }
}
