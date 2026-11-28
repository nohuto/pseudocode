/*
 * XREFs of Windows::Internal::ComTaskPool::CTaskWrapper__lambda_4e905052e21b2ca1a4ce8cb51d65236d___::Run @ 0x1803DBCA0
 * Callers:
 *     <none>
 * Callees:
 *     ?GetHandlersFromStateRepoHelperAsync@CStorageProviderRootsCache@@AEAAJXZ @ 0x1803D7D7C (-GetHandlersFromStateRepoHelperAsync@CStorageProviderRootsCache@@AEAAJXZ.c)
 */

__int64 __fastcall Windows::Internal::ComTaskPool::CTaskWrapper__lambda_4e905052e21b2ca1a4ce8cb51d65236d___::Run(
        __int64 a1)
{
  __int64 result; // rax

  result = CStorageProviderRootsCache::GetHandlersFromStateRepoHelperAsync(*(const WCHAR ***)(a1 + 24));
  **(_DWORD **)(a1 + 16) = result;
  return result;
}
