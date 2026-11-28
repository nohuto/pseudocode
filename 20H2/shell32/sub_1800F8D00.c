/*
 * XREFs of sub_1800F8D00 @ 0x1800F8D00
 * Callers:
 *     sub_1800F8CA0 @ 0x1800F8CA0 (sub_1800F8CA0.c)
 * Callees:
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall sub_1800F8D00(__int64 a1)
{
  void *ppvOut; // [rsp+30h] [rbp-18h] BYREF

  ppvOut = 0LL;
  if ( IUnknown_QueryService(*(IUnknown **)(a1 + 40), &stru_1805FEE60, &stru_1805FEE70, &ppvOut) >= 0 )
    IUnknown_Exec(ppvOut, &qword_1805FEE10, 12LL);
  if ( ppvOut )
    (*(void (__fastcall **)(void *))(*(_QWORD *)ppvOut + 16LL))(ppvOut);
  return 0LL;
}
