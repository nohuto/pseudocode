/*
 * XREFs of ??_EAppListTilePinnedEvent@@UEAAPEAXI@Z @ 0x1802AD0C0
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007CD4 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 */

AppListTilePinnedEvent *__fastcall AppListTilePinnedEvent::`vector deleting destructor'(
        AppListTilePinnedEvent *this,
        char a2)
{
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&this->spsiAppItem);
  this->__vftable = (AppListTilePinnedEvent_vtbl *)CAudioSrvMonitor::`vftable';
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
