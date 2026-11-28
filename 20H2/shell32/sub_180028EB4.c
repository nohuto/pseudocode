/*
 * XREFs of sub_180028EB4 @ 0x180028EB4
 * Callers:
 *     sub_180028474 @ 0x180028474 (sub_180028474.c)
 * Callees:
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_180028EB4(__int64 a1, __int64 a2, _QWORD *a3, int *a4)
{
  int v7; // ecx
  int v8; // eax
  int v9; // edx
  int v11; // [rsp+30h] [rbp-28h] BYREF

  *a3 = 0LL;
  *a4 = 0;
  v7 = (*(__int64 (__fastcall **)(__int64, __int64, int *))(*(_QWORD *)a2 + 56LL))(a2, 2LL, &v11);
  if ( v7 >= 0 )
  {
    v8 = v11;
    if ( v11 < 0 )
    {
      v7 = -2147024362;
      v9 = -1;
    }
    else
    {
      v7 = 0;
      v9 = v11;
    }
    *a4 = v9;
    if ( v7 >= 0 && (unsigned int)(v8 - 1) <= 0x62 )
    {
      v7 = (*(__int64 (__fastcall **)(__int64, __int64, const IID *, _QWORD *))(*(_QWORD *)a2 + 64LL))(
             a2,
             2LL,
             &stru_1805F5500,
             a3);
      if ( v7 < 0 )
        *a4 = 0;
    }
  }
  return (unsigned int)v7;
}
