/*
 * XREFs of sub_180281774 @ 0x180281774
 * Callers:
 *     SHCreateDefaultPropertiesOp @ 0x1802818B0 (SHCreateDefaultPropertiesOp.c)
 *     sub_1804C99D4 @ 0x1804C99D4 (sub_1804C99D4.c)
 * Callees:
 *     sub_1800E2310 @ 0x1800E2310 (sub_1800E2310.c)
 *     sub_1800E92DC @ 0x1800E92DC (sub_1800E92DC.c)
 *     sub_1800E9C80 @ 0x1800E9C80 (sub_1800E9C80.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_180281774(__int64 (__fastcall ***a1)(_QWORD, const IID *, __int64 *), __int64 a2)
{
  __int64 (__fastcall **v2)(_QWORD, const IID *, __int64 *); // rax
  int v4; // ebx
  unsigned int v6; // [rsp+40h] [rbp-30h] BYREF
  HLOCAL hMem; // [rsp+48h] [rbp-28h] BYREF
  __int64 v8; // [rsp+50h] [rbp-20h] BYREF
  __int64 *v9; // [rsp+58h] [rbp-18h] BYREF
  __int64 v10; // [rsp+60h] [rbp-10h] BYREF

  v2 = *a1;
  v8 = 0LL;
  v4 = (*v2)(a1, &stru_1805F4700, &v8);
  if ( v4 >= 0 )
  {
    v10 = 0LL;
    v4 = (*(__int64 (__fastcall **)(__int64, void *, const IID *, __int64 *))(*(_QWORD *)v8 + 88LL))(
           v8,
           &unk_1806024F8,
           &stru_1805F8C88,
           &v10);
    if ( v4 >= 0 )
    {
      v4 = sub_1800E9C80(v10, &hMem, &v6);
      if ( v4 >= 0 )
      {
        v9 = 0LL;
        v4 = (*(__int64 (__fastcall **)(__int64, HLOCAL, _QWORD, __int64, const IID *, __int64 **))(*(_QWORD *)v8 + 80LL))(
               v8,
               hMem,
               v6,
               2LL,
               &stru_1805F4710,
               &v9);
        if ( v4 >= 0 )
          v4 = sub_1800E92DC((__int64)hMem, v6, v9, a2);
        LocalFree(hMem);
        sub_1800E2310((__int64 *)&v9);
      }
    }
    sub_1800E2310(&v10);
  }
  sub_1800E2310(&v8);
  return (unsigned int)v4;
}
