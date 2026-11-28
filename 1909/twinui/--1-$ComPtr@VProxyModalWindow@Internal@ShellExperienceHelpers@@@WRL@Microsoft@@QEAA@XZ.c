/*
 * XREFs of ??1?$ComPtr@VProxyModalWindow@Internal@ShellExperienceHelpers@@@WRL@Microsoft@@QEAA@XZ @ 0x1802C7084
 * Callers:
 *     _Microsoft::WRL::Details::MakeAndInitialize_ShellExperienceHelpers::Internal::ProxyModalWindow_ShellExperienceHelpers::Internal::ProxyModalWindow_HWND_____&_HWND_____&_IPrivilegedForegroundOperations___&__::_1_::dtor$2 @ 0x1800C1946 (_Microsoft--WRL--Details--MakeAndInitialize_ShellExperienceHelpers--Internal--Proxy_ea_1800C1946.c)
 *     __lambda_ff70f74070915e8cfc7d0f5db4d674e7_::operator()_::_1_::dtor$0 @ 0x1800C1B8E (__lambda_ff70f74070915e8cfc7d0f5db4d674e7_--operator()_--_1_--dtor$0.c)
 *     _ShellExperienceHelpers::Internal::ProxyModalWindow::ProxyModalWindow_::_1_::dtor$2 @ 0x1802C6C3A (_ShellExperienceHelpers--Internal--ProxyModalWindow--ProxyModalWindow_--_1_--dtor$2.c)
 *     _CWRLImpWndProc_ShellExperienceHelpers::Internal::ProxyModalWindow_::s_WndProcBase_::_1_::dtor$0 @ 0x1802D6217 (_CWRLImpWndProc_ShellExperienceHelpers--Internal--ProxyModalWindow_--s_WndProcBase_--_1_--dtor$0.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
__int64 __fastcall Microsoft::WRL::ComPtr<ShellExperienceHelpers::Internal::ProxyModalWindow>::~ComPtr<ShellExperienceHelpers::Internal::ProxyModalWindow>(
        __int64 a1)
{
  return Microsoft::WRL::ComPtr<ShellExperienceHelpers::Internal::ProxyModalWindow>::InternalRelease(a1);
}
