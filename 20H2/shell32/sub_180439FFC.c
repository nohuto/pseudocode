/*
 * XREFs of sub_180439FFC @ 0x180439FFC
 * Callers:
 *     sub_1803BD1F0 @ 0x1803BD1F0 (sub_1803BD1F0.c)
 *     sub_1803BDDF8 @ 0x1803BDDF8 (sub_1803BDDF8.c)
 *     sub_1803BE0D8 @ 0x1803BE0D8 (sub_1803BE0D8.c)
 *     sub_1803BF398 @ 0x1803BF398 (sub_1803BF398.c)
 * Callees:
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_180439FFC(__int64 (__fastcall ***a1)(_QWORD, void *, __int64 *), unsigned int a2)
{
  __int64 result; // rax
  __int64 v4; // [rsp+20h] [rbp-18h] BYREF

  result = (**a1)(a1, &unk_18060B738, &v4);
  if ( (int)result >= 0 )
  {
    (*(void (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v4 + 24LL))(v4, a2);
    return (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v4 + 16LL))(v4);
  }
  return result;
}
