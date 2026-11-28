/*
 * XREFs of ?GetGlobalDCompDevice@CFilePickerController@@UEAAJPEAPEAUIDCompositionDesktopDevice@@@Z @ 0x180326680
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalAddRef@?$ComPtr@UIWindowingEnvironmentConfig@@@WRL@Microsoft@@IEBAXXZ @ 0x18000C42C (-InternalAddRef@-$ComPtr@UIWindowingEnvironmentConfig@@@WRL@Microsoft@@IEBAXXZ.c)
 */

__int64 __fastcall CFilePickerController::GetGlobalDCompDevice(
        CFilePickerController *this,
        struct IDCompositionDesktopDevice **a2)
{
  struct IDCompositionDesktopDevice **v2; // rbx

  v2 = (struct IDCompositionDesktopDevice **)((char *)this + 1152);
  Microsoft::WRL::ComPtr<IWindowingEnvironmentConfig>::InternalAddRef((__int64 *)this + 144);
  *a2 = *v2;
  return 0LL;
}
