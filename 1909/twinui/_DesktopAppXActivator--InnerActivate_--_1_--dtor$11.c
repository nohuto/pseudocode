/*
 * XREFs of _DesktopAppXActivator::InnerActivate_::_1_::dtor$11 @ 0x18018FA3C
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$ComPtr@UIComponentUIEventHandler@@@WRL@Microsoft@@QEAA@XZ @ 0x1800A4C40 (--1-$ComPtr@UIComponentUIEventHandler@@@WRL@Microsoft@@QEAA@XZ.c)
 */

void __fastcall DesktopAppXActivator::InnerActivate_::_1_::dtor_11(__int64 a1, __int64 a2)
{
  if ( (*(_DWORD *)(a2 + 68) & 4) != 0 )
  {
    *(_DWORD *)(a2 + 68) &= ~4u;
    Microsoft::WRL::ComPtr<IComponentUIEventHandler>::~ComPtr<IComponentUIEventHandler>((__int64 *)(a2 + 56));
  }
}
