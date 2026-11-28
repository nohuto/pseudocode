/*
 * XREFs of sub_18045FC4C @ 0x18045FC4C
 * Callers:
 *     sub_18045FEB0 @ 0x18045FEB0 (sub_18045FEB0.c)
 * Callees:
 *     sub_1800444F8 @ 0x1800444F8 (sub_1800444F8.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     sub_18031F020 @ 0x18031F020 (sub_18031F020.c)
 *     sub_18045FD08 @ 0x18045FD08 (sub_18045FD08.c)
 */

__int64 __fastcall sub_18045FC4C(__int64 a1, __int64 a2, int a3, LPBC *a4)
{
  __int64 (__fastcall *v8)(__int64, _QWORD, const IID *, char *); // rax
  int v9; // ebx
  __int128 v11; // [rsp+30h] [rbp-48h] BYREF
  __int64 v12; // [rsp+40h] [rbp-38h] BYREF

  *a4 = 0LL;
  v12 = 0LL;
  v8 = *(__int64 (__fastcall **)(__int64, _QWORD, const IID *, char *))(*(_QWORD *)a1 + 32LL);
  v11 = 0LL;
  v9 = v8(a1, 0LL, &stru_1805F6188, (char *)&v11 + 8);
  if ( v9 >= 0 )
  {
    v9 = sub_18045FD08(a1, a2, &v12);
    if ( v9 >= 0 )
    {
      LODWORD(v11) = a3;
      v9 = sub_18031F020(0LL, (__int64)&v11, a4);
    }
    sub_1800444F8((__int64 *)&v11 + 1);
    sub_1800444F8(&v12);
  }
  return (unsigned int)v9;
}
