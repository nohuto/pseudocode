/*
 * XREFs of ?GetAppView@CSnappedWindow@@UEBA?AV?$ComPtr@UIApplicationView@@@WRL@Microsoft@@XZ @ 0x1803C0A90
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalAddRef@?$ComPtr@UIImmersiveApplication@@@WRL@Microsoft@@IEBAXXZ @ 0x18003E678 (-InternalAddRef@-$ComPtr@UIImmersiveApplication@@@WRL@Microsoft@@IEBAXXZ.c)
 */

Microsoft::WRL::ComPtr<IImmersiveApplication> *__fastcall CSnappedWindow::GetAppView(
        CSnappedWindow *this,
        Microsoft::WRL::ComPtr<IImmersiveApplication> *result)
{
  result->ptr_ = (IImmersiveApplication *)this->_spAppView.ptr_;
  Microsoft::WRL::ComPtr<IImmersiveApplication>::InternalAddRef(result);
  return result;
}
