/*
 * XREFs of sub_1805433AC @ 0x1805433AC
 * Callers:
 *     sub_1805434B8 @ 0x1805434B8 (sub_1805434B8.c)
 *     sub_18054368C @ 0x18054368C (sub_18054368C.c)
 * Callees:
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_1805433AC(int (__fastcall ***a1)(_QWORD, const IID *, __int64 *))
{
  unsigned int v1; // ebx
  __int64 v3; // [rsp+30h] [rbp-18h] BYREF

  v1 = -2147467259;
  if ( a1 && (**a1)(a1, &stru_1805F6110, &v3) >= 0 )
  {
    v1 = (*(__int64 (__fastcall **)(__int64, _QWORD, _QWORD, _QWORD))(*(_QWORD *)v3 + 40LL))(v3, 0LL, 0LL, 0LL);
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v3 + 16LL))(v3);
  }
  return v1;
}
