/*
 * XREFs of sub_18008B7D8 @ 0x18008B7D8
 * Callers:
 *     sub_180088908 @ 0x180088908 (sub_180088908.c)
 *     sub_18008AADC @ 0x18008AADC (sub_18008AADC.c)
 *     sub_18008B768 @ 0x18008B768 (sub_18008B768.c)
 * Callees:
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_18008B7D8(__int64 a1)
{
  int (__fastcall ***v1)(_QWORD, const IID *, __int64 *); // rcx
  __int64 v3; // [rsp+20h] [rbp-28h] BYREF
  unsigned int v4; // [rsp+28h] [rbp-20h] BYREF

  v4 = 0;
  v1 = *(int (__fastcall ****)(_QWORD, const IID *, __int64 *))(a1 + 552);
  if ( v1 && (**v1)(v1, &stru_1805F7790, &v3) >= 0 )
  {
    (*(void (__fastcall **)(__int64, unsigned int *))(*(_QWORD *)v3 + 64LL))(v3, &v4);
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v3 + 16LL))(v3);
  }
  return v4;
}
