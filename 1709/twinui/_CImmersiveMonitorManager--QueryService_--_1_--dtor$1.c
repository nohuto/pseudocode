/*
 * XREFs of _CImmersiveMonitorManager::QueryService_::_1_::dtor$1 @ 0x180110280
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$ComPtr@UIUnknown@@@WRL@Microsoft@@QEAA@XZ @ 0x18015EFE0 (--1-$ComPtr@UIUnknown@@@WRL@Microsoft@@QEAA@XZ.c)
 */

void __fastcall CImmersiveMonitorManager::QueryService_::_1_::dtor_1(__int64 a1, __int64 a2)
{
  if ( (*(_DWORD *)(a2 + 48) & 1) != 0 )
  {
    *(_DWORD *)(a2 + 48) &= ~1u;
    Microsoft::WRL::ComPtr<IUnknown>::~ComPtr<IUnknown>((Microsoft::WRL::ComPtr<IUnknown> *)(a2 + 136));
  }
}
