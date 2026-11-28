/*
 * XREFs of _DesktopAppXActivator::InnerActivate_::_1_::dtor$10 @ 0x180170FF2
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$ComPtr@UIComponentUIEventHandler@@@WRL@Microsoft@@QEAA@XZ @ 0x1800A7470 (--1-$ComPtr@UIComponentUIEventHandler@@@WRL@Microsoft@@QEAA@XZ.c)
 */

void __fastcall DesktopAppXActivator::InnerActivate_::_1_::dtor_10(__int64 a1, __int64 a2)
{
  if ( (*(_DWORD *)(a2 + 72) & 4) != 0 )
  {
    *(_DWORD *)(a2 + 72) &= ~4u;
    Microsoft::WRL::ComPtr<IComponentUIEventHandler>::~ComPtr<IComponentUIEventHandler>((__int64 *)(a2 + 64));
  }
}
