/*
 * XREFs of sub_180416B40 @ 0x180416B40
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_180416B40(__int64 a1, IUnknown *a2)
{
  void *ppvOut; // [rsp+20h] [rbp-18h] BYREF

  if ( a2 )
  {
    if ( IUnknown_QueryService(a2, &stru_1805F5130, &stru_1805F4118, &ppvOut) >= 0 )
    {
      PSPropertyBag_WriteBOOL((IPropertyBag *)ppvOut, L"NoFolderBand", 1);
      (*(void (__fastcall **)(void *))(*(_QWORD *)ppvOut + 16LL))(ppvOut);
    }
    if ( !*(_QWORD *)(a1 + 64) )
      IUnknown_QueryService(a2, &stru_1805FEE60, &stru_180643160, (void **)(a1 + 64));
  }
  IUnknown_Set((IUnknown **)(a1 + 8), a2);
  return 0LL;
}
