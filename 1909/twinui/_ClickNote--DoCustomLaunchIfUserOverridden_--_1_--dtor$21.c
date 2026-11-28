/*
 * XREFs of _ClickNote::DoCustomLaunchIfUserOverridden_::_1_::dtor$21 @ 0x18036B9EB
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$ComPtr@UIComponentUIEventHandler@@@WRL@Microsoft@@QEAA@XZ @ 0x1800A4C40 (--1-$ComPtr@UIComponentUIEventHandler@@@WRL@Microsoft@@QEAA@XZ.c)
 */

void __fastcall ClickNote::DoCustomLaunchIfUserOverridden_::_1_::dtor_21(__int64 a1, __int64 a2)
{
  if ( (*(_DWORD *)(a2 + 244) & 8) != 0 )
  {
    *(_DWORD *)(a2 + 244) &= ~8u;
    Microsoft::WRL::ComPtr<IComponentUIEventHandler>::~ComPtr<IComponentUIEventHandler>((__int64 *)(a2 + 664));
  }
}
