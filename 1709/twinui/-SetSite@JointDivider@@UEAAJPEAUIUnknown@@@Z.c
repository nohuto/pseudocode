/*
 * XREFs of ?SetSite@JointDivider@@UEAAJPEAUIUnknown@@@Z @ 0x1800A5490
 * Callers:
 *     <none>
 * Callees:
 *     ??4?$ComPtr@UIUnknown@@@WRL@Microsoft@@QEAAAEAV012@PEAUIUnknown@@@Z @ 0x1800726A8 (--4-$ComPtr@UIUnknown@@@WRL@Microsoft@@QEAAAEAV012@PEAUIUnknown@@@Z.c)
 */

__int64 __fastcall JointDivider::SetSite(JointDivider *this, CPenWorkspaceExperienceManager *site)
{
  if ( !site && this->_spunkSite.ptr_ )
  {
    DestroyWindow(this->_hwnd);
    this->_hwnd = 0LL;
  }
  Microsoft::WRL::ComPtr<IUnknown>::operator=(&this->_spunkSite, site);
  return 0LL;
}
