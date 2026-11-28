/*
 * XREFs of SHGetPropertyStoreForWindow @ 0x1800A60C0
 * Callers:
 *     SetWindowRelaunchProperties @ 0x1800A5D10 (SetWindowRelaunchProperties.c)
 *     ?InitRunDlg2@CRunDlg@@AEAAXPEAUHWND__@@@Z @ 0x1800FE170 (-InitRunDlg2@CRunDlg@@AEAAXPEAUHWND__@@@Z.c)
 *     _lambda_9ef86feaf5e20a3725b779d79d02ea39_::operator() @ 0x18048D9F0 (_lambda_9ef86feaf5e20a3725b779d79d02ea39_--operator().c)
 * Callees:
 *     __security_check_cookie @ 0x18010DC90 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180122960 (_guard_dispatch_icall_nop.c)
 */

HRESULT __stdcall SHGetPropertyStoreForWindow(HWND hwnd, const IID *const riid, void **ppv)
{
  int v6; // ebx
  void *v8; // [rsp+30h] [rbp-28h] BYREF

  v8 = 0LL;
  v6 = SHCoCreateInstance(0LL, &CLSID_WindowPropStore, 0LL, &GUID_b482cd93_28d0_4f19_b018_d0bd02102dcc, &v8);
  if ( v6 >= 0 )
  {
    v6 = (*(__int64 (__fastcall **)(void *, HWND))(*(_QWORD *)v8 + 24LL))(v8, hwnd);
    if ( v6 >= 0 )
      v6 = (**(__int64 (__fastcall ***)(void *, const IID *const, void **))v8)(v8, riid, ppv);
  }
  if ( v8 )
    (*(void (__fastcall **)(void *))(*(_QWORD *)v8 + 16LL))(v8);
  return v6;
}
