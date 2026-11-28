/*
 * XREFs of Windows::Internal::ComTaskPool::CTaskWrapper__lambda_2e5c37191cada7e7d3d5c713674fa9e8___::Run @ 0x180372FC0
 * Callers:
 *     <none>
 * Callees:
 *     ?GetHandlersFromStateRepoHelperAsync@CStorageProviderRootsCache@@AEAAJXZ @ 0x18036FCF0 (-GetHandlersFromStateRepoHelperAsync@CStorageProviderRootsCache@@AEAAJXZ.c)
 */

__int64 __fastcall Windows::Internal::ComTaskPool::CTaskWrapper__lambda_2e5c37191cada7e7d3d5c713674fa9e8___::Run(
        __int64 a1)
{
  __int64 result; // rax

  result = CStorageProviderRootsCache::GetHandlersFromStateRepoHelperAsync(*(CStorageProviderRootsCache **)(a1 + 24));
  **(_DWORD **)(a1 + 16) = result;
  return result;
}
