/*
 * XREFs of sub_18038D6F4 @ 0x18038D6F4
 * Callers:
 *     sub_18038D158 @ 0x18038D158 (sub_18038D158.c)
 * Callees:
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_18038D6F4(__int64 a1, int (__fastcall ***a2)(_QWORD, const IID *, __int64 *))
{
  unsigned int v3; // ebx
  __int64 v5; // [rsp+30h] [rbp-28h] BYREF
  __int64 v6; // [rsp+38h] [rbp-20h] BYREF
  __int64 v7; // [rsp+40h] [rbp-18h] BYREF

  v3 = -2147467259;
  if ( (**a2)(a2, &stru_1805F7780, &v7) >= 0 )
  {
    if ( (*(int (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v7 + 32LL))(v7, &v6) >= 0 )
    {
      if ( (**(int (__fastcall ***)(__int64, void *, __int64 *))v6)(v6, &unk_18060DC40, &v5) >= 0 )
      {
        v3 = (*(__int64 (__fastcall **)(__int64, int (__fastcall ***)(_QWORD, const IID *, __int64 *), _QWORD, _QWORD))(*(_QWORD *)v5 + 72LL))(
               v5,
               a2,
               0LL,
               0LL);
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v5 + 16LL))(v5);
      }
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v6 + 16LL))(v6);
    }
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v7 + 16LL))(v7);
  }
  return v3;
}
