/*
 * XREFs of sub_1804610E4 @ 0x1804610E4
 * Callers:
 *     sub_18045D1B0 @ 0x18045D1B0 (sub_18045D1B0.c)
 * Callees:
 *     sub_180069960 @ 0x180069960 (sub_180069960.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_1804610E4(__int64 a1)
{
  __int64 result; // rax
  __int64 v3; // rcx
  __int64 v4; // [rsp+20h] [rbp-18h] BYREF

  result = *(_QWORD *)(a1 + 104);
  if ( result )
    result = *(unsigned int *)result;
  if ( (_DWORD)result )
  {
    result = (***(__int64 (__fastcall ****)(_QWORD, void *, __int64 *))(a1 + 120))(
               *(_QWORD *)(a1 + 120),
               &unk_180639180,
               &v4);
    if ( (int)result >= 0 )
    {
      v3 = *(_QWORD *)(a1 + 104);
      if ( v3 )
        sub_180069960(v3, (__int64)sub_18045C4A0, v4);
      return (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v4 + 16LL))(v4);
    }
  }
  return result;
}
