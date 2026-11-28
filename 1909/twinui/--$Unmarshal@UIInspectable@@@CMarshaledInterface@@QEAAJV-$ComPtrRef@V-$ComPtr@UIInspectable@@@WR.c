/*
 * XREFs of ??$Unmarshal@UIInspectable@@@CMarshaledInterface@@QEAAJV?$ComPtrRef@V?$ComPtr@UIInspectable@@@WRL@Microsoft@@@Details@WRL@Microsoft@@@Z @ 0x180132934
 * Callers:
 *     _lambda_29e748752007521b1953b2222a783f11_::operator() @ 0x180133EDC (_lambda_29e748752007521b1953b2222a783f11_--operator().c)
 *     _lambda_0567833dd07c617561446ff60756e860_::operator() @ 0x1803209C8 (_lambda_0567833dd07c617561446ff60756e860_--operator().c)
 *     Windows::Internal::ComTaskPool::CTaskWrapper__lambda_7c0dbebcf8d9109fc3825079753ae60e___::Run @ 0x180327A10 (Windows--Internal--ComTaskPool--CTaskWrapper__lambda_7c0dbebcf8d9109fc3825079753ae60e___--Run.c)
 *     Windows::Internal::ComTaskPool::CTaskWrapper__lambda_0a2d047b332e6101fd54da92b14d0a67___::Run @ 0x18032BFC0 (Windows--Internal--ComTaskPool--CTaskWrapper__lambda_0a2d047b332e6101fd54da92b14d0a67___--Run.c)
 *     Windows::Internal::ComTaskPool::CTaskWrapper__lambda_53715bea0934c8e4224e6c7e9c855490___::Run @ 0x18032C040 (Windows--Internal--ComTaskPool--CTaskWrapper__lambda_53715bea0934c8e4224e6c7e9c855490___--Run.c)
 *     Windows::Internal::ComTaskPool::CTaskWrapper__lambda_319e580b8c8fe99d3abe75e08ddebadc___::Run @ 0x18032F120 (Windows--Internal--ComTaskPool--CTaskWrapper__lambda_319e580b8c8fe99d3abe75e08ddebadc___--Run.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x180009100 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 */

__int64 __fastcall CMarshaledInterface::Unmarshal<IInspectable>(CMarshaledInterface *this, void **a2)
{
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((__int64 *)a2);
  return CMarshaledInterface::_Unmarshal(this, &GUID_af86e2e0_b12d_4c6a_9c5a_d7aa65101e90, a2, 0);
}
