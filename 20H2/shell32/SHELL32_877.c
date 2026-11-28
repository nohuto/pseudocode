/*
 * XREFs of SHELL32_877 @ 0x180267850
 * Callers:
 *     <none>
 * Callees:
 *     sub_180104CD0 @ 0x180104CD0 (sub_180104CD0.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     sub_18024FB18 @ 0x18024FB18 (sub_18024FB18.c)
 */

__int64 __fastcall SHELL32_877(__int64 a1, __int64 a2, int a3, void **ppv)
{
  int v5; // ebx
  int v7[2]; // [rsp+40h] [rbp-18h] BYREF

  *ppv = 0LL;
  v5 = sub_180104CD0(0LL, a1, a2, a3, (IID *)&stru_1805FFA68, (void **)v7);
  if ( v5 >= 0 )
  {
    v5 = sub_18024FB18(0, 0, 0, (__int64)v7, 1, (IID *)&stru_1805FF548, ppv);
    (*(void (__fastcall **)(_QWORD))(**(_QWORD **)v7 + 16LL))(*(_QWORD *)v7);
  }
  return (unsigned int)v5;
}
