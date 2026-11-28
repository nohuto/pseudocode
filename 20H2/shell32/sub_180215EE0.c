/*
 * XREFs of sub_180215EE0 @ 0x180215EE0
 * Callers:
 *     sub_18020FC54 @ 0x18020FC54 (sub_18020FC54.c)
 * Callees:
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_180215EE0(__int64 a1)
{
  __int64 result; // rax
  __int64 v3; // rcx
  _QWORD *v4; // rbx
  int v5; // [rsp+30h] [rbp-18h] BYREF

  result = (*(__int64 (__fastcall **)(_QWORD, __int64, int *))(**(_QWORD **)(a1 + 40) + 48LL))(
             *(_QWORD *)(a1 + 40),
             541065216LL,
             &v5);
  if ( (int)result >= 0 )
  {
    if ( v5 == 0x20000000 )
      return 1LL;
    v3 = *(_QWORD *)(a1 + 40);
    v4 = (_QWORD *)(a1 + 104);
    if ( (*(int (__fastcall **)(__int64, _QWORD, void *, void *, _QWORD *))(*(_QWORD *)v3 + 24LL))(
           v3,
           0LL,
           &unk_18064EE80,
           &unk_180628820,
           v4) < 0 )
      return 1LL;
    else
      return (*(__int64 (__fastcall **)(_QWORD, __int64, _QWORD))(*(_QWORD *)*v4 + 24LL))(*v4, 95LL, 0LL);
  }
  return result;
}
