/*
 * XREFs of ?SetParentWindow@CCachedLaunchUriRequest@@UEAAJ_K@Z @ 0x1800B8930
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CCachedLaunchUriRequest::SetParentWindow(
        CCachedLaunchUriRequest *this,
        Windows::System::ILauncherOptions *hwnd)
{
  this->_options.ptr_ = hwnd;
  return 0LL;
}
