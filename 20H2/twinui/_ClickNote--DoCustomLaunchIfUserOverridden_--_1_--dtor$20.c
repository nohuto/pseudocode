/*
 * XREFs of _ClickNote::DoCustomLaunchIfUserOverridden_::_1_::dtor$20 @ 0x18033E930
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$ComPtr@UIComponentUIEventHandler@@@WRL@Microsoft@@QEAA@XZ @ 0x1800B6250 (--1-$ComPtr@UIComponentUIEventHandler@@@WRL@Microsoft@@QEAA@XZ.c)
 */

void __fastcall ClickNote::DoCustomLaunchIfUserOverridden_::_1_::dtor_20(__int64 a1, __int64 a2)
{
  if ( (*(_DWORD *)(a2 + 128) & 8) != 0 )
  {
    *(_DWORD *)(a2 + 128) &= ~8u;
    Microsoft::WRL::ComPtr<IComponentUIEventHandler>::~ComPtr<IComponentUIEventHandler>((__int64 *)(a2 + 504));
  }
}
