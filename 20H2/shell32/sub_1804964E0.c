/*
 * XREFs of sub_1804964E0 @ 0x1804964E0
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_1804964E0(
        __int64 (__fastcall ***a1)(_QWORD, const IID *, __int64 *),
        __int64 a2,
        __int64 a3,
        _QWORD *a4)
{
  int v5; // ebx
  __int64 v7; // [rsp+30h] [rbp-18h] BYREF

  v5 = (**a1)(a1, &stru_180606078, &v7);
  if ( v5 >= 0 )
  {
    v5 = (*(__int64 (__fastcall **)(__int64, _QWORD, _QWORD, const IID *, _QWORD *))(*(_QWORD *)v7 + 24LL))(
           v7,
           0LL,
           0LL,
           &stru_1805F4710,
           a4);
    if ( v5 >= 0 )
      (**(void (__fastcall ***)(_QWORD, const IID *, __int64))*a4)(*a4, &stru_1805F69D8, (__int64)(a4 + 1));
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v7 + 16LL))(v7);
  }
  return (unsigned int)v5;
}
