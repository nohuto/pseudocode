/*
 * XREFs of Windows::Internal::ComTaskPool::CTaskWrapper__lambda_deee8152b7769f5e304c76a887ad1fef___::Run @ 0x18044B930
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

HRESULT __fastcall Windows::Internal::ComTaskPool::CTaskWrapper__lambda_deee8152b7769f5e304c76a887ad1fef___::Run(
        HostAppEnvironment *a1)
{
  return HostAppEnvironment::_SetupInputSwitchServer(a1, a1->m_quitEvent.__vftable[3].InternalClose);
}
