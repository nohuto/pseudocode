/*
 * XREFs of sub_180423630 @ 0x180423630
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 */

HRESULT __fastcall sub_180423630(__int64 a1)
{
  HRESULT result; // eax
  void *ppvOut; // [rsp+30h] [rbp-18h] BYREF

  if ( IUnknown_QueryService(*(IUnknown **)(a1 + 216), &stru_1805FEE60, &stru_1805FE508, &ppvOut) >= 0
    || (result = IUnknown_QueryService(*(IUnknown **)(a1 + 216), &IID_ICommDlgBrowser, &stru_1805FE508, &ppvOut),
        result >= 0) )
  {
    IUnknown_Exec(ppvOut, &qword_1805FEE10, 12LL);
    return (*(__int64 (__fastcall **)(void *))(*(_QWORD *)ppvOut + 16LL))(ppvOut);
  }
  return result;
}
