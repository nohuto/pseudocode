/*
 * XREFs of sub_1800B9690 @ 0x1800B9690
 * Callers:
 *     sub_1800B95D8 @ 0x1800B95D8 (sub_1800B95D8.c)
 *     sub_1800FE0F0 @ 0x1800FE0F0 (sub_1800FE0F0.c)
 * Callees:
 *     sub_180063AE0 @ 0x180063AE0 (sub_180063AE0.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall sub_1800B9690(__int64 a1)
{
  __int64 result; // rax
  __int64 v3; // rax
  __int64 v4; // [rsp+20h] [rbp-18h] BYREF

  result = DirectUI::HWNDElement::GetKeyFocusedElement();
  if ( result )
  {
    v3 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)result + 280LL))(result);
    result = (*(__int64 (__fastcall **)(__int64, __int64))(*(_QWORD *)v3 + 80LL))(v3, qword_1806DA130);
    if ( (_BYTE)result )
    {
      v4 = 0LL;
      result = sub_180063AE0(
                 *(__int64 (__fastcall ****)(_QWORD, const IID *, __int64 *))(a1 + 128),
                 (__int64)&qword_1805F58C8,
                 (__int64)&stru_1805FAC60,
                 &v4);
      if ( (int)result >= 0 )
        result = (*(__int64 (__fastcall **)(__int64, __int64))(*(_QWORD *)v4 + 88LL))(v4, 1LL);
      if ( v4 )
        return (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v4 + 16LL))(v4);
    }
  }
  return result;
}
