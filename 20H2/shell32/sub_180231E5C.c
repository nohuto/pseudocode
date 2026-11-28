/*
 * XREFs of sub_180231E5C @ 0x180231E5C
 * Callers:
 *     sub_1800B1BB0 @ 0x1800B1BB0 (sub_1800B1BB0.c)
 * Callees:
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_180231E5C(__int64 a1)
{
  HRESULT v1; // ebx
  void *ppvOut; // [rsp+20h] [rbp-18h] BYREF

  v1 = IUnknown_QueryService(*(IUnknown **)(a1 + 8), &guidService, &stru_1805FDD10, &ppvOut);
  if ( v1 >= 0 )
  {
    v1 = (*(__int64 (__fastcall **)(void *))(*(_QWORD *)ppvOut + 328LL))(ppvOut);
    (*(void (__fastcall **)(void *))(*(_QWORD *)ppvOut + 16LL))(ppvOut);
  }
  return (unsigned int)v1;
}
