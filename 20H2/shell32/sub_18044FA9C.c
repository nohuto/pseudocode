/*
 * XREFs of sub_18044FA9C @ 0x18044FA9C
 * Callers:
 *     sub_18044FB44 @ 0x18044FB44 (sub_18044FB44.c)
 *     sub_18044FBF8 @ 0x18044FBF8 (sub_18044FBF8.c)
 *     sub_18045074C @ 0x18045074C (sub_18045074C.c)
 *     sub_1804512E8 @ 0x1804512E8 (sub_1804512E8.c)
 * Callees:
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_18044FA9C(__int64 a1, __int64 a2, _QWORD *a3)
{
  __int64 v4; // rcx
  unsigned int v5; // ebx
  __int64 v7; // [rsp+20h] [rbp-18h] BYREF

  *a3 = 0LL;
  v4 = *(_QWORD *)(a1 + 1872);
  v5 = -2147418113;
  if ( v4 )
  {
    if ( (*(int (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v4 + 144LL))(v4, &v7) >= 0 && v7 )
    {
      v5 = (**(__int64 (__fastcall ***)(__int64, void *, _QWORD *))v7)(v7, &unk_180644D80, a3);
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v7 + 16LL))(v7);
    }
    else
    {
      return (unsigned int)-2147467259;
    }
  }
  return v5;
}
