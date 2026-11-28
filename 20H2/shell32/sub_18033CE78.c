/*
 * XREFs of sub_18033CE78 @ 0x18033CE78
 * Callers:
 *     sub_18033C7B8 @ 0x18033C7B8 (sub_18033C7B8.c)
 * Callees:
 *     sub_180071A98 @ 0x180071A98 (sub_180071A98.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     SHELL32_818_0 @ 0x1801C1D64 (SHELL32_818_0.c)
 *     sub_1801FACA0 @ 0x1801FACA0 (sub_1801FACA0.c)
 *     sub_18033CC18 @ 0x18033CC18 (sub_18033CC18.c)
 */

__int64 __fastcall sub_18033CE78(__int64 a1, void **a2)
{
  int v4; // ebx
  __int64 *v5; // rdi
  __int64 *v7; // [rsp+40h] [rbp-20h] BYREF
  __int64 v8; // [rsp+48h] [rbp-18h] BYREF
  LPVOID pv; // [rsp+50h] [rbp-10h] BYREF

  *a2 = 0LL;
  v4 = 0;
  if ( (int)sub_1801FACA0(*(char **)(a1 + 104), (__int64)&qword_1806029D8, 0LL, &v7) >= 0 )
  {
    v5 = v7;
    v4 = (*(__int64 (__fastcall **)(__int64 *, __int64 **))(*v7 + 88))(v7, &v7);
    if ( v4 >= 0 )
    {
      v4 = sub_18033CC18(a1, v7, &v8);
      if ( v4 >= 0 && v8 )
      {
        v4 = (*(__int64 (__fastcall **)(__int64 *, _QWORD, LPVOID *))(*v5 + 64))(v5, 0LL, &pv);
        if ( v4 >= 0 )
        {
          v4 = SHELL32_818_0(
                 (const OLECHAR *)pv,
                 0LL,
                 (__int64)&qword_1806029D8,
                 0,
                 (__int64 (__fastcall ***)(_QWORD, const IID *, __int64))v8,
                 (IID *)&stru_18060E120,
                 a2);
          CoTaskMemFree(pv);
        }
        sub_180071A98(&v8);
      }
      (*(void (__fastcall **)(__int64 *))(*v7 + 16))(v7);
    }
    (*(void (__fastcall **)(__int64 *))(*v5 + 16))(v5);
  }
  return (unsigned int)v4;
}
