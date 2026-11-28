/*
 * XREFs of sub_1803630B8 @ 0x1803630B8
 * Callers:
 *     sub_180362D78 @ 0x180362D78 (sub_180362D78.c)
 *     sub_180363700 @ 0x180363700 (sub_180363700.c)
 *     sub_18036604C @ 0x18036604C (sub_18036604C.c)
 * Callees:
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_1803630B8(__int64 (__fastcall ***a1)(_QWORD, void *, __int64 *), __int64 a2)
{
  __int64 result; // rax
  __int64 v4; // [rsp+20h] [rbp-18h] BYREF

  result = (**a1)(a1, &unk_1806042F8, &v4);
  if ( (int)result >= 0 )
  {
    (*(void (__fastcall **)(__int64, __int64))(*(_QWORD *)v4 + 24LL))(v4, a2);
    return (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v4 + 16LL))(v4);
  }
  return result;
}
