/*
 * XREFs of _CImmersiveMonitor::QueryService_::_1_::dtor$5 @ 0x18011041C
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$ComPtr@UIUnknown@@@WRL@Microsoft@@QEAA@XZ @ 0x18015EFE0 (--1-$ComPtr@UIUnknown@@@WRL@Microsoft@@QEAA@XZ.c)
 */

void __fastcall CImmersiveMonitor::QueryService_::_1_::dtor_5(__int64 a1, __int64 a2)
{
  if ( (*(_DWORD *)(a2 + 48) & 1) != 0 )
  {
    *(_DWORD *)(a2 + 48) &= ~1u;
    Microsoft::WRL::ComPtr<IUnknown>::~ComPtr<IUnknown>((Microsoft::WRL::ComPtr<IUnknown> *)(a2 + 56));
  }
}
