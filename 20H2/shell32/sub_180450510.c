/*
 * XREFs of sub_180450510 @ 0x180450510
 * Callers:
 *     sub_18044E9A0 @ 0x18044E9A0 (sub_18044E9A0.c)
 * Callees:
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     sub_18044FB44 @ 0x18044FB44 (sub_18044FB44.c)
 *     sub_18044FFA4 @ 0x18044FFA4 (sub_18044FFA4.c)
 *     sub_180450DD4 @ 0x180450DD4 (sub_180450DD4.c)
 */

__int64 __fastcall sub_180450510(__int64 a1, unsigned int a2, _WORD *a3)
{
  int v6; // ebx
  _BOOL8 v7; // rdx
  __int64 v9; // [rsp+20h] [rbp-38h] BYREF
  __int64 v10; // [rsp+28h] [rbp-30h] BYREF

  v6 = sub_18044FB44(a1, &v10);
  if ( v6 >= 0 && v10 )
  {
    v6 = (*(__int64 (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v10 + 56LL))(v10, &v9);
    if ( v6 >= 0 && v9 )
    {
      if ( (unsigned int)sub_18044FFA4(a1, v9) )
        v7 = 1LL;
      else
        v7 = (unsigned int)sub_180450DD4(a1, v9, a2) != 0;
      if ( a3 && v7 )
      {
        a3[4] = 0;
        *a3 = 11;
      }
      (*(void (__fastcall **)(__int64, _BOOL8))(*(_QWORD *)v9 + 16LL))(v9, v7);
    }
    else
    {
      v6 = -2147418113;
    }
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v10 + 16LL))(v10);
  }
  return (unsigned int)v6;
}
