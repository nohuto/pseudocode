/*
 * XREFs of _ClickNote::DoCustomLaunchIfUserOverridden_::_1_::dtor$16 @ 0x18034B923
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$ComPtr@UIComponentUIEventHandler@@@WRL@Microsoft@@QEAA@XZ @ 0x1800A7470 (--1-$ComPtr@UIComponentUIEventHandler@@@WRL@Microsoft@@QEAA@XZ.c)
 */

void __fastcall ClickNote::DoCustomLaunchIfUserOverridden_::_1_::dtor_16(__int64 a1, __int64 a2)
{
  if ( (*(_DWORD *)(a2 + 280) & 2) != 0 )
  {
    *(_DWORD *)(a2 + 280) &= ~2u;
    Microsoft::WRL::ComPtr<IComponentUIEventHandler>::~ComPtr<IComponentUIEventHandler>((__int64 *)(a2 + 592));
  }
}
