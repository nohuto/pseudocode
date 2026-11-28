/*
 * XREFs of sub_1801DC2FC @ 0x1801DC2FC
 * Callers:
 *     sub_1801DF3A0 @ 0x1801DF3A0 (sub_1801DF3A0.c)
 * Callees:
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     sub_1801BBF10 @ 0x1801BBF10 (sub_1801BBF10.c)
 */

_QWORD *__fastcall sub_1801DC2FC(_QWORD *a1, __int64 (__fastcall ***a2)(_QWORD, void *, _QWORD **))
{
  __int64 (__fastcall **v3)(_QWORD, void *, _QWORD **); // rax
  signed int v4; // eax
  _QWORD *v6; // [rsp+20h] [rbp-18h] BYREF

  v6 = a1;
  if ( a2 )
  {
    v3 = *a2;
    v6 = 0LL;
    v4 = (*v3)(a2, &unk_180625F40, &v6);
    if ( v4 < 0 )
      sub_1801BBF10(v4);
    *a1 = v6;
  }
  else
  {
    *a1 = 0LL;
  }
  return a1;
}
