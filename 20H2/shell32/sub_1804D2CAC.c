/*
 * XREFs of sub_1804D2CAC @ 0x1804D2CAC
 * Callers:
 *     sub_1804D8D4C @ 0x1804D8D4C (sub_1804D8D4C.c)
 * Callees:
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 */

__int64 sub_1804D2CAC()
{
  __int64 v0; // rsi
  __int64 v1; // rdi
  unsigned int v2; // ebx
  _QWORD v4[2]; // [rsp+30h] [rbp-238h] BYREF
  _BYTE v5[528]; // [rsp+40h] [rbp-228h] BYREF

  v0 = qword_1806D8768;
  v1 = qword_1806D8770;
  v2 = 0;
  v4[0] = 0LL;
  if ( (*(int (__fastcall **)(__int64, _BYTE *, __int64, _QWORD))(*(_QWORD *)qword_1806D8768 + 32LL))(
         qword_1806D8768,
         v5,
         260LL,
         0LL) < 0
    || (*(int (__fastcall **)(__int64, _BYTE *, _QWORD))(*(_QWORD *)v1 + 40LL))(v1, v5, 0LL) < 0 )
  {
    v2 = -2147467259;
  }
  if ( (*(int (__fastcall **)(__int64, _BYTE *, __int64, _QWORD))(*(_QWORD *)v0 + 64LL))(v0, v5, 260LL, 0LL) < 0
    || (*(int (__fastcall **)(__int64, _BYTE *, _QWORD))(*(_QWORD *)v1 + 72LL))(v1, v5, 0LL) < 0 )
  {
    v2 = -2147467259;
  }
  LODWORD(v4[0]) = 8;
  if ( (*(int (__fastcall **)(__int64, _QWORD *, _QWORD))(*(_QWORD *)v0 + 48LL))(v0, v4, 0LL) < 0
    || (*(int (__fastcall **)(__int64, _QWORD *, _QWORD))(*(_QWORD *)v1 + 56LL))(v1, v4, 0LL) < 0 )
  {
    return (unsigned int)-2147467259;
  }
  return v2;
}
