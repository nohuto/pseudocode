/*
 * XREFs of ?GetIHMPosition@CInputHostLayout@@UEAAJPEAUtagRECT@@PEAW4IHM_DISPLAY_MODE@@@Z @ 0x180028C00
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CInputHostLayout::GetIHMPosition(CInputHostLayout *this, tagRECT *prc, IHM_DISPLAY_MODE *peIhmMode)
{
  _RTL_SRWLOCK *p_marshaller; // rbp
  CInputHostLayout *v4; // rbx

  p_marshaller = (_RTL_SRWLOCK *)&this->marshaller_;
  v4 = this;
  AcquireSRWLockShared((PSRWLOCK)&this->marshaller_);
  *peIhmMode = (IHM_DISPLAY_MODE)v4->_lock.Ptr;
  LODWORD(v4) = !CopyRect(
                   prc,
                   (const RECT *)&v4->Microsoft::WRL::Details::Selector<Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,Microsoft::WRL::Details::ImplementsMarker<CImmersiveShellComponentWithGITSite>,IInputHostLayout,IInputHostManager>,Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,0,Microsoft::WRL::Details::ImplementsMarker<Microsoft::WRL::FtmBase>,CImmersiveShellComponentWithGITSite,IInputHostLayout,IInputHostManager> >)
              ? 0x80004005
              : 0;
  ReleaseSRWLockShared(p_marshaller);
  return (unsigned int)v4;
}
