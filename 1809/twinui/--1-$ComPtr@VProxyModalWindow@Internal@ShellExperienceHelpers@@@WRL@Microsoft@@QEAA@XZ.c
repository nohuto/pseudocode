/*
 * XREFs of ??1?$ComPtr@VProxyModalWindow@Internal@ShellExperienceHelpers@@@WRL@Microsoft@@QEAA@XZ @ 0x1802AB99C
 * Callers:
 *     _Microsoft::WRL::Details::MakeAndInitialize_ShellExperienceHelpers::Internal::ProxyModalWindow_ShellExperienceHelpers::Internal::ProxyModalWindow_HWND_______ptr64_&___ptr64_HWND_______ptr64_&___ptr64_IPrivilegedForegroundOperations_____ptr64_&___ptr64__::_1_::dtor$2 @ 0x1800ABC6E (_Microsoft--WRL--Details--MakeAndInitialize_ShellExperienceHelpers--Internal--Proxy_ea_1800ABC6E.c)
 *     __lambda_b0e1c519954fe65a2b002c853c656e3b_::operator()_::_1_::dtor$0 @ 0x1800ABECA (__lambda_b0e1c519954fe65a2b002c853c656e3b_--operator()_--_1_--dtor$0.c)
 *     _ShellExperienceHelpers::Internal::ProxyModalWindow::ProxyModalWindow_::_1_::dtor$2 @ 0x1802AB5DA (_ShellExperienceHelpers--Internal--ProxyModalWindow--ProxyModalWindow_--_1_--dtor$2.c)
 *     _CWRLImpWndProc_ShellExperienceHelpers::Internal::ProxyModalWindow_::s_WndProcBase_::_1_::dtor$0 @ 0x1802B9567 (_CWRLImpWndProc_ShellExperienceHelpers--Internal--ProxyModalWindow_--s_WndProcBase_--_1_--dtor$0.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
__int64 __fastcall Microsoft::WRL::ComPtr<ShellExperienceHelpers::Internal::ProxyModalWindow>::~ComPtr<ShellExperienceHelpers::Internal::ProxyModalWindow>(
        __int64 a1)
{
  return Microsoft::WRL::ComPtr<ShellExperienceHelpers::Internal::ProxyModalWindow>::InternalRelease(a1);
}
