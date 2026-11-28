/*
 * XREFs of wil::details::ScopeExitFn__lambda_d2b8984b4797f7be6f3bc1802dc1c171___::_ScopeExitFn__lambda_d2b8984b4797f7be6f3bc1802dc1c171___ @ 0x180121754
 * Callers:
 *     TryToResetToRecommendedApp @ 0x1800BE3D8 (TryToResetToRecommendedApp.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall wil::details::ScopeExitFn__lambda_d2b8984b4797f7be6f3bc1802dc1c171___::_ScopeExitFn__lambda_d2b8984b4797f7be6f3bc1802dc1c171___(
        __int64 a1)
{
  __int64 result; // rax

  result = 0LL;
  if ( *(_BYTE *)(a1 + 1) )
  {
    *(_BYTE *)(a1 + 1) = 0;
    return (unsigned int)_InterlockedExchange(&dword_1806D86C0, 0);
  }
  return result;
}
