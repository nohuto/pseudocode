/*
 * XREFs of sub_1801D68D8 @ 0x1801D68D8
 * Callers:
 *     sub_1801D4D94 @ 0x1801D4D94 (sub_1801D4D94.c)
 * Callees:
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 */

HRESULT __fastcall sub_1801D68D8(__int64 a1)
{
  HRESULT result; // eax
  void *ppvOut; // [rsp+20h] [rbp-18h] BYREF

  result = IUnknown_QueryService(*(IUnknown **)(a1 + 8), &CLSID_ICDBurnExt, &stru_1805F4118, &ppvOut);
  if ( result >= 0 )
  {
    PSPropertyBag_WriteDWORD((IPropertyBag *)ppvOut, L"ExtensionCompletionState", 2u);
    return (*(__int64 (__fastcall **)(void *))(*(_QWORD *)ppvOut + 16LL))(ppvOut);
  }
  return result;
}
