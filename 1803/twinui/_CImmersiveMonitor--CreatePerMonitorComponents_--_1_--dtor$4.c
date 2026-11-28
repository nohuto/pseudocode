/*
 * XREFs of _CImmersiveMonitor::CreatePerMonitorComponents_::_1_::dtor$4 @ 0x18024E5F5
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$ComPtr@UIUnknown@@@WRL@Microsoft@@QEAA@XZ @ 0x180057310 (--1-$ComPtr@UIUnknown@@@WRL@Microsoft@@QEAA@XZ.c)
 */

void __fastcall CImmersiveMonitor::CreatePerMonitorComponents_::_1_::dtor_4(__int64 a1, __int64 a2)
{
  if ( (*(_DWORD *)(a2 + 120) & 2) != 0 )
  {
    *(_DWORD *)(a2 + 120) &= ~2u;
    Microsoft::WRL::ComPtr<IUnknown>::~ComPtr<IUnknown>((__int64 *)(a2 + 128));
  }
}
