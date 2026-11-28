/*
 * XREFs of ?GetTargetView@BadgeWindowController@@UEAAJPEAPEAUIApplicationView@@@Z @ 0x1802002E0
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalAddRef@?$ComPtr@UIImmersiveApplication@@@WRL@Microsoft@@IEBAXXZ @ 0x18003E678 (-InternalAddRef@-$ComPtr@UIImmersiveApplication@@@WRL@Microsoft@@IEBAXXZ.c)
 */

__int64 __fastcall BadgeWindowController::GetTargetView(BadgeWindowController *this, IApplicationView **view)
{
  Microsoft::WRL::ComPtr<IApplicationView> *p_m_targetView; // rbx

  *view = 0LL;
  p_m_targetView = &this->m_targetView;
  if ( this->m_targetView.ptr_ )
  {
    Microsoft::WRL::ComPtr<IImmersiveApplication>::InternalAddRef((Microsoft::WRL::ComPtr<IImmersiveApplication> *)&this->m_targetView);
    *view = p_m_targetView->ptr_;
  }
  return 0LL;
}
