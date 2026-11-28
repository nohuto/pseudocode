/*
 * XREFs of Windows::Internal::ComTaskPool::CTaskWrapper__lambda_66dce4839c7c9ebe1acbaab6daa07c8c___::Run @ 0x1804A0D50
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

HRESULT __fastcall Windows::Internal::ComTaskPool::CTaskWrapper__lambda_66dce4839c7c9ebe1acbaab6daa07c8c___::Run(
        HostAppEnvironment *a1)
{
  return HostAppEnvironment::_SetupInputSwitchServer(a1, a1->m_quitEvent.__vftable[3].InternalClose);
}
