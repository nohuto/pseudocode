/*
 * XREFs of sub_1804D1C80 @ 0x1804D1C80
 * Callers:
 *     sub_1804CFF60 @ 0x1804CFF60 (sub_1804CFF60.c)
 * Callees:
 *     sub_1800E2310 @ 0x1800E2310 (sub_1800E2310.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall sub_1804D1C80(_QWORD **a1)
{
  unsigned int v2; // ebx
  __int64 v4; // [rsp+30h] [rbp-18h] BYREF

  v2 = 0;
  if ( a1[2] )
  {
    v4 = 0LL;
    if ( ((int (__fastcall *)(_QWORD **, const IID *, __int64 *))(*a1)[1])(a1, &stru_180601B60, &v4) >= 0 )
      v2 = (*(__int64 (__fastcall **)(_QWORD *, __int64, _QWORD, _QWORD))(*a1[2] + 48LL))(a1[2], v4, 0LL, 0LL);
    sub_1800E2310(&v4);
  }
  return v2;
}
