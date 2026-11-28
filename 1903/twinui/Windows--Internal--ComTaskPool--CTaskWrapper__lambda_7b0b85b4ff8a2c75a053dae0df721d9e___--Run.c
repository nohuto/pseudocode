/*
 * XREFs of Windows::Internal::ComTaskPool::CTaskWrapper__lambda_7b0b85b4ff8a2c75a053dae0df721d9e___::Run @ 0x18044B910
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

HRESULT __fastcall Windows::Internal::ComTaskPool::CTaskWrapper__lambda_7b0b85b4ff8a2c75a053dae0df721d9e___::Run(
        HostAppEnvironment *a1)
{
  return HostAppEnvironment::_SetupVolumeControlServer(a1, a1->m_quitEvent.__vftable[3].InternalClose);
}
