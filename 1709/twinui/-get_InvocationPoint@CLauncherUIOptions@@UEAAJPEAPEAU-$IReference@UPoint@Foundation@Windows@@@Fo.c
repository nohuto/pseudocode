/*
 * XREFs of ?get_InvocationPoint@CLauncherUIOptions@@UEAAJPEAPEAU?$IReference@UPoint@Foundation@Windows@@@Foundation@Windows@@@Z @ 0x1801B2770
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalAddRef@?$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@IEBAXXZ @ 0x1800093CC (-InternalAddRef@-$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@IEBAXXZ.c)
 */

__int64 __fastcall CLauncherUIOptions::get_InvocationPoint(
        CLauncherUIOptions *this,
        Windows::Foundation::IReference<Windows::Foundation::Point> **value)
{
  Microsoft::WRL::ComPtr<Windows::Foundation::IReference<Windows::Foundation::Point> > *p_m_invocationPoint; // rbx

  *value = 0LL;
  p_m_invocationPoint = &this->m_invocationPoint;
  if ( this->m_invocationPoint.ptr_ )
  {
    Microsoft::WRL::ComPtr<IExtensionListItem>::InternalAddRef((Microsoft::WRL::ComPtr<IAppLayoutItem> *)&this->m_invocationPoint);
    *value = p_m_invocationPoint->ptr_;
  }
  return 0LL;
}
