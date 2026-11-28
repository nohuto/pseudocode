/*
 * XREFs of sub_1804F6FD0 @ 0x1804F6FD0
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     memset @ 0x180112A6C (memset.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     sub_18055A8A0 @ 0x18055A8A0 (sub_18055A8A0.c)
 *     sub_18055AA1C @ 0x18055AA1C (sub_18055AA1C.c)
 */

__int64 __fastcall sub_1804F6FD0(__int64 a1, unsigned int (__fastcall *a2)(__int64, __int64), __int64 a3)
{
  unsigned int v6; // ebx
  __int64 v7; // rax
  __int64 v8; // rdi
  _QWORD v10[14]; // [rsp+20h] [rbp-A8h] BYREF

  v6 = 0;
  memset(v10, 0, 0x68uLL);
  v10[1] = hInstance;
  v10[5] = sub_1804FB550;
  v10[7] = sub_1804F77D0;
  v10[6] = a1 - 392;
  v10[0] = 0x8000000068LL;
  v10[2] = 34656LL;
  v7 = sub_18055A8A0(v10);
  v8 = v7;
  if ( v7 )
  {
    _InterlockedIncrement((volatile signed __int32 *)(a1 - 8));
    if ( a2(v7, a3) )
    {
      return 1;
    }
    else
    {
      sub_18055AA1C(v8);
      return (unsigned int)-2147467259;
    }
  }
  return v6;
}
