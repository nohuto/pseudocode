/*
 * XREFs of ?GetUserAgentString@CConnectedSearchShellService@@UEAAJPEAPEAG@Z @ 0x1801AD280
 * Callers:
 *     <none>
 * Callees:
 *     ?_EnsureCommonComponentsInitialized@CConnectedSearchShellService@@AEAAJXZ @ 0x1801B35B4 (-_EnsureCommonComponentsInitialized@CConnectedSearchShellService@@AEAAJXZ.c)
 *     ?s_GetUserAgentString@CConnectedSearchTransport@@SAJPEAPEAG@Z @ 0x1801C1070 (-s_GetUserAgentString@CConnectedSearchTransport@@SAJPEAPEAG@Z.c)
 */

HRESULT __fastcall CConnectedSearchShellService::GetUserAgentString(
        CConnectedSearchShellService *this,
        wchar_t **ppszUserAgentString)
{
  HRESULT result; // eax

  *ppszUserAgentString = 0LL;
  result = CConnectedSearchShellService::_EnsureCommonComponentsInitialized((CConnectedSearchShellService *)((char *)this - 120));
  if ( result >= 0 )
    return CConnectedSearchTransport::s_GetUserAgentString(ppszUserAgentString);
  return result;
}
