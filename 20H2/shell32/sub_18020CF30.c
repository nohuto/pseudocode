/*
 * XREFs of sub_18020CF30 @ 0x18020CF30
 * Callers:
 *     <none>
 * Callees:
 *     sub_1800444F8 @ 0x1800444F8 (sub_1800444F8.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     sub_18020C2C8 @ 0x18020C2C8 (sub_18020C2C8.c)
 *     sub_18020DAF0 @ 0x18020DAF0 (sub_18020DAF0.c)
 *     sub_18020DFA0 @ 0x18020DFA0 (sub_18020DFA0.c)
 */

__int64 __fastcall sub_18020CF30(__int64 a1, PROPERTYKEY *a2, unsigned int a3)
{
  __int64 v4; // rcx
  int v5; // edi
  __int64 v7; // [rsp+20h] [rbp-28h] BYREF
  __int64 v8; // [rsp+28h] [rbp-20h] BYREF

  v5 = sub_18020C2C8(a2, a3, &v8);
  if ( v5 >= 0 )
  {
    v5 = sub_18020DAF0(v4, v8, &v7);
    if ( v5 >= 0 )
    {
      AcquireSRWLockExclusive((PSRWLOCK)(a1 + 32));
      sub_1800444F8((__int64 *)(a1 + 1216));
      CoTaskMemFree(*(LPVOID *)(a1 + 1200));
      *(_QWORD *)(a1 + 1200) = v7;
      ReleaseSRWLockExclusive((PSRWLOCK)(a1 + 32));
    }
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v8 + 16LL))(v8);
    if ( v5 >= 0 )
      return (unsigned int)sub_18020DFA0(a1, 1LL);
  }
  return (unsigned int)v5;
}
