/*
 * XREFs of ?get_SelectionRect@CLauncherUIOptions@@UEAAJPEAPEAU?$IReference@URect@Foundation@Windows@@@Foundation@Windows@@@Z @ 0x1801B29A0
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalAddRef@?$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@IEBAXXZ @ 0x1800093CC (-InternalAddRef@-$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@IEBAXXZ.c)
 */

__int64 __fastcall CLauncherUIOptions::get_SelectionRect(
        CLauncherUIOptions *this,
        Windows::Foundation::IReference<Windows::Foundation::Rect> **value)
{
  Microsoft::WRL::ComPtr<Windows::Foundation::IReference<Windows::Foundation::Rect> > *p_m_selectionRect; // rbx

  *value = 0LL;
  p_m_selectionRect = &this->m_selectionRect;
  if ( this->m_selectionRect.ptr_ )
  {
    Microsoft::WRL::ComPtr<IExtensionListItem>::InternalAddRef((Microsoft::WRL::ComPtr<IAppLayoutItem> *)&this->m_selectionRect);
    *value = p_m_selectionRect->ptr_;
  }
  return 0LL;
}
