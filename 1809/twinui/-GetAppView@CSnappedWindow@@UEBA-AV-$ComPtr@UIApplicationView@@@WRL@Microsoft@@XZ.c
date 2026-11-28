/*
 * XREFs of ?GetAppView@CSnappedWindow@@UEBA?AV?$ComPtr@UIApplicationView@@@WRL@Microsoft@@XZ @ 0x18039FE70
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalAddRef@?$ComPtr@UIApplicationView@@@WRL@Microsoft@@IEBAXXZ @ 0x180092E7C (-InternalAddRef@-$ComPtr@UIApplicationView@@@WRL@Microsoft@@IEBAXXZ.c)
 */

__int64 *__fastcall CSnappedWindow::GetAppView(__int64 a1, __int64 *a2)
{
  *a2 = *(_QWORD *)(a1 + 32);
  Microsoft::WRL::ComPtr<IApplicationView>::InternalAddRef(a2);
  return a2;
}
