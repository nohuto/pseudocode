/*
 * XREFs of sub_18024208C @ 0x18024208C
 * Callers:
 *     sub_180240138 @ 0x180240138 (sub_180240138.c)
 *     sub_180271170 @ 0x180271170 (sub_180271170.c)
 * Callees:
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     sub_1802136A0 @ 0x1802136A0 (sub_1802136A0.c)
 */

__int64 __fastcall sub_18024208C(IUnknown *a1)
{
  unsigned int v1; // ebx
  void *ppvOut; // [rsp+20h] [rbp-18h] BYREF

  v1 = 0;
  if ( IUnknown_QueryService(a1, &CLSID_IQueryContinue, &stru_18060DAB0, &ppvOut) >= 0 )
  {
    v1 = sub_1802136A0((__int64)ppvOut);
    (*(void (__fastcall **)(void *))(*(_QWORD *)ppvOut + 16LL))(ppvOut);
  }
  return v1;
}
