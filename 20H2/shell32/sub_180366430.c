/*
 * XREFs of sub_180366430 @ 0x180366430
 * Callers:
 *     <none>
 * Callees:
 *     SHELL32_757 @ 0x180105860 (SHELL32_757.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     sub_18036507C @ 0x18036507C (sub_18036507C.c)
 */

__int64 __fastcall sub_180366430(__int64 a1, __int64 a2, unsigned int a3, _QWORD *a4, _QWORD *a5)
{
  _QWORD *v5; // rsi
  __int64 result; // rax
  __int64 v11; // rax
  __int64 v12; // rax
  _WORD v13[264]; // [rsp+40h] [rbp-248h] BYREF

  v5 = (_QWORD *)(a1 + 112);
  *a5 = 0LL;
  if ( *(_QWORD *)(a1 + 112) || (result = sub_18036507C(a1, a3, (void **)(a1 + 112), (__int64)a4), (int)result >= 0) )
  {
    result = SHELL32_757(a1, a2, 32769LL, v13, 0x104u);
    if ( (int)result >= 0 )
    {
      v11 = *a4 - 11LL;
      if ( *a4 == 11LL )
        v11 = a4[1] - 0x46000000000000C0LL;
      if ( v11 )
      {
        v12 = *a4 - 12LL;
        if ( *a4 == 12LL )
          v12 = a4[1] - 0x46000000000000C0LL;
        if ( v12 )
          return 2147942487LL;
        else
          return (*(__int64 (__fastcall **)(_QWORD, _WORD *, _QWORD, _QWORD, _DWORD, _QWORD *))(*(_QWORD *)*v5 + 24LL))(
                   *v5,
                   v13,
                   a3,
                   0LL,
                   0,
                   a5);
      }
      else
      {
        return (*(__int64 (__fastcall **)(_QWORD, _WORD *, _QWORD, _QWORD, _DWORD, _QWORD *))(*(_QWORD *)*v5 + 40LL))(
                 *v5,
                 v13,
                 a3,
                 0LL,
                 0,
                 a5);
      }
    }
  }
  return result;
}
