/*
 * XREFs of wil::details::ScopeExitFn__lambda_0c18e064b648b92ff2255d22222a6263___::_ScopeExitFn__lambda_0c18e064b648b92ff2255d22222a6263___ @ 0x18011C3FC
 * Callers:
 *     TryToResetToRecommendedApp @ 0x18002B118 (TryToResetToRecommendedApp.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall wil::details::ScopeExitFn__lambda_0c18e064b648b92ff2255d22222a6263___::_ScopeExitFn__lambda_0c18e064b648b92ff2255d22222a6263___(
        __int64 a1)
{
  __int64 result; // rax

  result = 0LL;
  if ( *(_BYTE *)(a1 + 1) )
  {
    *(_BYTE *)(a1 + 1) = 0;
    return (unsigned int)_InterlockedExchange(&dword_18067B088, 0);
  }
  return result;
}
