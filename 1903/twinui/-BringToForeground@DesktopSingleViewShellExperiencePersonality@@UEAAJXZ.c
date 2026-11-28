/*
 * XREFs of ?BringToForeground@DesktopSingleViewShellExperiencePersonality@@UEAAJXZ @ 0x18022B7B0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall DesktopSingleViewShellExperiencePersonality::BringToForeground(
        DesktopSingleViewShellExperiencePersonality *this)
{
  return ((__int64 (__fastcall *)(INtUserViewWrapper *))this->m_ntUserViewWrapper.ptr_->SetForegroundWindow)(this->m_ntUserViewWrapper.ptr_);
}
