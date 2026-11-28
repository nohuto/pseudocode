/*
 * XREFs of _CBrokeredLauncher::CLaunchHelper::GetShellItemForDefaultBrowserForUrl_::_1_::dtor$0 @ 0x18015AB3D
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$ComPtr@UIComponentUIEventHandler@@@WRL@Microsoft@@QEAA@XZ @ 0x1800A4C40 (--1-$ComPtr@UIComponentUIEventHandler@@@WRL@Microsoft@@QEAA@XZ.c)
 */

void __fastcall CBrokeredLauncher::CLaunchHelper::GetShellItemForDefaultBrowserForUrl_::_1_::dtor_0(
        __int64 a1,
        __int64 a2)
{
  if ( (*(_DWORD *)(a2 + 64) & 1) != 0 )
  {
    *(_DWORD *)(a2 + 64) &= ~1u;
    Microsoft::WRL::ComPtr<IComponentUIEventHandler>::~ComPtr<IComponentUIEventHandler>(*(__int64 **)(a2 + 216));
  }
}
