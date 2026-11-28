/*
 * XREFs of sub_180077CCC @ 0x180077CCC
 * Callers:
 *     sub_180076ED8 @ 0x180076ED8 (sub_180076ED8.c)
 *     sub_1800779BC @ 0x1800779BC (sub_1800779BC.c)
 *     sub_18022B284 @ 0x18022B284 (sub_18022B284.c)
 *     sub_1803C3850 @ 0x1803C3850 (sub_1803C3850.c)
 * Callees:
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_180077CCC(__int64 a1, __int64 a2, __int64 a3, _QWORD *a4, __int64 a5)
{
  unsigned int v7; // r9d
  int v9; // edx
  __int64 **v10; // r8
  __int64 v11; // rcx
  __int64 **v12; // r10
  __int64 v13; // [rsp+40h] [rbp-28h] BYREF

  v13 = a2;
  v7 = (*(__int64 (__fastcall **)(__int64, __int64, __int64, __int64 *, _QWORD *, _QWORD, __int64))(*(_QWORD *)a1 + 80LL))(
         a1,
         a3,
         1LL,
         &v13,
         a4,
         0LL,
         a5);
  if ( v7 + 2147467263 <= 1 )
  {
    v9 = 0;
    v10 = &off_1805B2DE8;
    while ( 1 )
    {
      v11 = *a4 - **v10;
      if ( *a4 == **v10 )
        v11 = a4[1] - (*v10)[1];
      if ( !v11 )
        break;
      ++v9;
      v10 += 2;
      if ( v9 )
      {
        v12 = 0LL;
        goto LABEL_10;
      }
    }
    v12 = &(&off_1805B2DE8)[2 * v9];
LABEL_10:
    if ( v12 && v7 + 2147467263 <= 1 )
      return ((unsigned int (__fastcall *)(__int64, __int64, _QWORD *, __int64))v12[1])(a1, v13, a4, a5);
  }
  return v7;
}
