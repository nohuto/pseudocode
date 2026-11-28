/*
 * XREFs of SHGetPropertyStoreForWindow @ 0x18004E350
 * Callers:
 *     SetWindowRelaunchProperties @ 0x180098CC0 (SetWindowRelaunchProperties.c)
 *     ?InitRunDlg2@CRunDlg@@AEAAXPEAUHWND__@@@Z @ 0x1800D6900 (-InitRunDlg2@CRunDlg@@AEAAXPEAUHWND__@@@Z.c)
 *     _lambda_9ef86feaf5e20a3725b779d79d02ea39_::operator() @ 0x18041D9A8 (_lambda_9ef86feaf5e20a3725b779d79d02ea39_--operator().c)
 * Callees:
 *     ?SetWindow@CWindowPropStore@@UEAAJPEAUHWND__@@@Z @ 0x18004E420 (-SetWindow@CWindowPropStore@@UEAAJPEAUHWND__@@@Z.c)
 *     __security_check_cookie @ 0x1800DF240 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1800ECC70 (_guard_dispatch_icall_nop.c)
 */

HRESULT __stdcall SHGetPropertyStoreForWindow(HWND hwnd, const IID *const riid, void **ppv)
{
  int Instance; // ebx
  __int64 (__fastcall *v7)(CWindowPropStore *__hidden, HWND); // rax
  int v8; // eax
  CWindowPropStore *v10; // [rsp+30h] [rbp-28h] BYREF

  v10 = 0LL;
  Instance = SHCoCreateInstance(
               0LL,
               &CLSID_WindowPropStore,
               0LL,
               &GUID_b482cd93_28d0_4f19_b018_d0bd02102dcc,
               (void **)&v10);
  if ( Instance >= 0 )
  {
    v7 = *(__int64 (__fastcall **)(CWindowPropStore *__hidden, HWND))(*(_QWORD *)v10 + 24LL);
    v8 = v7 == CWindowPropStore::SetWindow ? CWindowPropStore::SetWindow(v10, hwnd) : v7(v10, hwnd);
    Instance = v8;
    if ( v8 >= 0 )
      Instance = (**(__int64 (__fastcall ***)(CWindowPropStore *, const IID *const, void **))v10)(v10, riid, ppv);
  }
  if ( v10 )
    (*(void (__fastcall **)(CWindowPropStore *))(*(_QWORD *)v10 + 16LL))(v10);
  return Instance;
}
