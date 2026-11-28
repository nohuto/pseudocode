/*
 * XREFs of ?SetPosition@DesktopSingleViewShellExperiencePersonality@@UEAAJPEBUtagRECT@@@Z @ 0x18022B8E0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall DesktopSingleViewShellExperiencePersonality::SetPosition(
        DesktopSingleViewShellExperiencePersonality *this,
        const tagRECT *rect)
{
  return ((__int64 (__fastcall *)(INtUserViewWrapper *, const tagRECT *))this->m_ntUserViewWrapper.ptr_->SetPosition)(
           this->m_ntUserViewWrapper.ptr_,
           rect);
}
