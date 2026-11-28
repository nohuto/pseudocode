/*
 * XREFs of _lambda_746b23bd0c4888c8726ea16c707fdfad_::operator() @ 0x18050ED58
 * Callers:
 *     _lambda_746b23bd0c4888c8726ea16c707fdfad_::_lambda_invoker_cdecl_ @ 0x18050ECA0 (_lambda_746b23bd0c4888c8726ea16c707fdfad_--_lambda_invoker_cdecl_.c)
 * Callees:
 *     ??1?$CComPtr@UIUICommandWithBackgroundColor@@@ATL@@QEAA@XZ @ 0x1800347C0 (--1-$CComPtr@UIUICommandWithBackgroundColor@@@ATL@@QEAA@XZ.c)
 *     IsNamedWindow @ 0x1804277C0 (IsNamedWindow.c)
 */

char __fastcall lambda_746b23bd0c4888c8726ea16c707fdfad_::operator()(__int64 a1, IUnknown *a2, HWND a3)
{
  IUnknown *punk; // [rsp+30h] [rbp+8h] BYREF
  HWND phwnd; // [rsp+40h] [rbp+18h] BYREF

  phwnd = a3;
  punk = 0LL;
  if ( IUnknown_QueryService(
         a2,
         (const GUID *const)&SID_STopLevelBrowser,
         &GUID_000214e2_0000_0000_c000_000000000046,
         (void **)&punk) >= 0
    && IUnknown_GetWindow(punk, &phwnd) >= 0
    && (unsigned int)IsNamedWindow(phwnd, L"ShellTabWindowClass") )
  {
    PostMessageW(phwnd, 0x40Au, 0LL, 0LL);
    PostMessageW(phwnd, 0x111u, 0xA220uLL, 0LL);
  }
  ATL::CComPtr<IUICommandWithBackgroundColor>::~CComPtr<IUICommandWithBackgroundColor>((__int64 *)&punk);
  return 1;
}
