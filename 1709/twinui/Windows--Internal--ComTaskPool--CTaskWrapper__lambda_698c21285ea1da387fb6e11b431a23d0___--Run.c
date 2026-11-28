/*
 * XREFs of Windows::Internal::ComTaskPool::CTaskWrapper__lambda_698c21285ea1da387fb6e11b431a23d0___::Run @ 0x1804A0D60
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

HRESULT __fastcall Windows::Internal::ComTaskPool::CTaskWrapper__lambda_698c21285ea1da387fb6e11b431a23d0___::Run(
        HostAppEnvironment *a1)
{
  return HostAppEnvironment::_SetupVolumeControlServer(a1, a1->m_quitEvent.__vftable[3].InternalClose);
}
