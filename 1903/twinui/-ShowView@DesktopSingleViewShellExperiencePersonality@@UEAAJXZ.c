/*
 * XREFs of ?ShowView@DesktopSingleViewShellExperiencePersonality@@UEAAJXZ @ 0x18022BA00
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall DesktopSingleViewShellExperiencePersonality::ShowView(
        DesktopSingleViewShellExperiencePersonality *this)
{
  return ((__int64 (__fastcall *)(INtUserViewWrapper *, _QWORD))this->m_ntUserViewWrapper.ptr_->SetShellCloak)(
           this->m_ntUserViewWrapper.ptr_,
           0LL);
}
