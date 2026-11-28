/*
 * XREFs of sub_1803A1B98 @ 0x1803A1B98
 * Callers:
 *     sub_18045EDD8 @ 0x18045EDD8 (sub_18045EDD8.c)
 * Callees:
 *     sub_1800444F8 @ 0x1800444F8 (sub_1800444F8.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_1803A1B98(__int64 *a1, __int64 a2, __int64 a3, __int64 a4)
{
  int v8; // ebx
  __int64 v9; // rax
  __int64 v11; // [rsp+50h] [rbp-48h] BYREF
  __int64 v12; // [rsp+58h] [rbp-40h] BYREF
  unsigned int v13; // [rsp+60h] [rbp-38h] BYREF

  v8 = (*(__int64 (__fastcall **)(__int64 *, __int64, __int64 *))(*a1 + 32))(a1, a2, &v12);
  if ( v8 >= 0 )
  {
    v8 = (*(__int64 (__fastcall **)(__int64 *, __int64, unsigned int *))(*a1 + 40))(a1, a2, &v13);
    if ( v8 >= 0 )
    {
      v9 = *a1;
      v11 = 0LL;
      (*(void (__fastcall **)(__int64 *, _QWORD, __int64, _QWORD, _QWORD, _DWORD, const IID *, __int64 *))(v9 + 80))(
        a1,
        0LL,
        a2,
        0LL,
        0LL,
        0,
        &stru_1805F4710,
        &v11);
      v8 = (*(__int64 (__fastcall **)(__int64, __int64, _QWORD, __int64, __int64))(*(_QWORD *)a3 + 104LL))(
             a3,
             v12,
             v13,
             v11,
             a4);
      sub_1800444F8(&v11);
    }
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v12 + 16LL))(v12);
  }
  return (unsigned int)v8;
}
