/*
 * XREFs of ?GetGlobalDXGIDevice@CFilePickerController@@UEAAJPEAPEAUIDXGIDevice1@@@Z @ 0x1803266C0
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalAddRef@?$ComPtr@UIWindowingEnvironmentConfig@@@WRL@Microsoft@@IEBAXXZ @ 0x18000C42C (-InternalAddRef@-$ComPtr@UIWindowingEnvironmentConfig@@@WRL@Microsoft@@IEBAXXZ.c)
 */

__int64 __fastcall CFilePickerController::GetGlobalDXGIDevice(CFilePickerController *this, struct IDXGIDevice1 **a2)
{
  struct IDXGIDevice1 **v2; // rbx

  v2 = (struct IDXGIDevice1 **)((char *)this + 1160);
  Microsoft::WRL::ComPtr<IWindowingEnvironmentConfig>::InternalAddRef((__int64 *)this + 145);
  *a2 = *v2;
  return 0LL;
}
