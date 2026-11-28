/*
 * XREFs of ?HideView@DesktopSingleViewShellExperiencePersonality@@UEAAJXZ @ 0x18022B7D0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall DesktopSingleViewShellExperiencePersonality::HideView(
        DesktopSingleViewShellExperiencePersonality *this)
{
  return ((__int64 (__fastcall *)(INtUserViewWrapper *, __int64))this->m_ntUserViewWrapper.ptr_->SetShellCloak)(
           this->m_ntUserViewWrapper.ptr_,
           1LL);
}
