/*
 * XREFs of ?EnableForegroundTransferring@ProxyModalWindow@Internal@ShellExperienceHelpers@@UEAAXXZ @ 0x1802CAD30
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __fastcall ShellExperienceHelpers::Internal::ProxyModalWindow::EnableForegroundTransferring(
        ShellExperienceHelpers::Internal::ProxyModalWindow *this)
{
  _InterlockedExchange((volatile __int32 *)&this->gap28, 1);
  PostMessageW(*(HWND *)&this[-1].m_WM_CLEANUP, this->refcount_, 0LL, 0LL);
}
