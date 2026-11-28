/*
 * XREFs of ?SetWindowBand@DesktopSingleViewShellExperiencePersonality@@UEAAJW4ZBID@@@Z @ 0x18004AA10
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall DesktopSingleViewShellExperiencePersonality::SetWindowBand(
        DesktopSingleViewShellExperiencePersonality *this,
        __int64 zbid)
{
  return ((__int64 (__fastcall *)(INtUserViewWrapper *, __int64))this->m_ntUserViewWrapper.ptr_->SetWindowBand)(
           this->m_ntUserViewWrapper.ptr_,
           zbid);
}
