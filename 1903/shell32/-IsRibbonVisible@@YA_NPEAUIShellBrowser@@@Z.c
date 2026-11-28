/*
 * XREFs of ?IsRibbonVisible@@YA_NPEAUIShellBrowser@@@Z @ 0x1800AAE58
 * Callers:
 *     _lambda_8096acf5ea313bd1a2cfd0743b2482ec_::operator() @ 0x1801134C0 (_lambda_8096acf5ea313bd1a2cfd0743b2482ec_--operator().c)
 * Callees:
 *     __security_check_cookie @ 0x180105910 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180118FC0 (_guard_dispatch_icall_nop.c)
 */

bool __fastcall IsRibbonVisible(IUnknown *a1)
{
  bool v1; // bl
  BOOL value; // [rsp+20h] [rbp-28h] BYREF
  void *ppvOut; // [rsp+28h] [rbp-20h] BYREF

  value = 0;
  ppvOut = 0LL;
  if ( IUnknown_QueryService(
         a1,
         &GUID_a3b24a0a_7b68_448d_9979_c700059c3ad1,
         &GUID_55272a00_42cb_11ce_8135_00aa004bb851,
         &ppvOut) >= 0 )
    PSPropertyBag_ReadBOOL((IPropertyBag *)ppvOut, L"RibbonVisible", &value);
  v1 = value;
  if ( ppvOut )
    (*(void (__fastcall **)(void *))(*(_QWORD *)ppvOut + 16LL))(ppvOut);
  return v1;
}
