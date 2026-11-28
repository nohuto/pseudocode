/*
 * XREFs of sub_1801B9574 @ 0x1801B9574
 * Callers:
 *     sub_1801BBF10 @ 0x1801BBF10 (sub_1801BBF10.c)
 * Callees:
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     GetRestrictedErrorInfo @ 0x18011D5F1 (GetRestrictedErrorInfo.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     sub_1801BBE78 @ 0x1801BBE78 (sub_1801BBE78.c)
 *     sub_1801BC22C @ 0x1801BC22C (sub_1801BC22C.c)
 */

__int64 __fastcall sub_1801B9574(__int64 a1, unsigned int a2)
{
  _QWORD *v2; // rsi
  void (__fastcall ***v5)(_QWORD, void *, __int64 *); // rcx
  void (__fastcall **v6)(_QWORD, void *, __int64 *); // rax
  __int64 v8; // [rsp+20h] [rbp-18h] BYREF

  *(_QWORD *)a1 = 0LL;
  v2 = (_QWORD *)(a1 + 16);
  *(_DWORD *)(a1 + 12) = a2;
  *(_DWORD *)(a1 + 8) = -1430532899;
  *(_QWORD *)(a1 + 16) = 0LL;
  GetRestrictedErrorInfo();
  if ( *v2 )
  {
    (*(void (__fastcall **)(_QWORD, __int64))(*(_QWORD *)*v2 + 32LL))(*v2, a1);
    v5 = (void (__fastcall ***)(_QWORD, void *, __int64 *))*v2;
    if ( *v2 )
    {
      v6 = *v5;
      v8 = 0LL;
      (*v6)(v5, &unk_180623DA8, &v8);
      if ( v8 )
      {
        (*(void (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v8 + 40LL))(v8, 0LL);
        sub_1801BC22C(&v8);
      }
    }
  }
  else
  {
    sub_1801BBE78(a1, a2, 0LL);
  }
  return a1;
}
