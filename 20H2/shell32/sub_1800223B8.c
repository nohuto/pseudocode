/*
 * XREFs of sub_1800223B8 @ 0x1800223B8
 * Callers:
 *     sub_1800D4CB0 @ 0x1800D4CB0 (sub_1800D4CB0.c)
 *     sub_1800D5700 @ 0x1800D5700 (sub_1800D5700.c)
 * Callees:
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_1800223B8(__int64 a1, _QWORD *a2)
{
  HRESULT v4; // ebx
  __int64 v6; // [rsp+30h] [rbp-28h] BYREF
  void *v7; // [rsp+38h] [rbp-20h] BYREF

  *a2 = 0LL;
  v4 = SHCoCreateInstance_0(0LL, &stru_1805F9810, 0LL, &stru_1805F9820, &v7);
  if ( v4 >= 0 )
  {
    v4 = (*(__int64 (__fastcall **)(void *, __int64))(*(_QWORD *)v7 + 24LL))(v7, 5LL);
    if ( v4 >= 0 )
    {
      v4 = (**(__int64 (__fastcall ***)(void *, const IID *, __int64 *))v7)(v7, &stru_1805F4028, &v6);
      if ( v4 >= 0 )
      {
        (*(void (__fastcall **)(__int64, __int64, __int64))(*(_QWORD *)v6 + 48LL))(v6, 1LL, 60000LL);
        v4 = (**(__int64 (__fastcall ***)(__int64, __int64, _QWORD *))v6)(v6, a1, a2);
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v6 + 16LL))(v6);
      }
    }
    (*(void (__fastcall **)(void *))(*(_QWORD *)v7 + 16LL))(v7);
  }
  return (unsigned int)v4;
}
