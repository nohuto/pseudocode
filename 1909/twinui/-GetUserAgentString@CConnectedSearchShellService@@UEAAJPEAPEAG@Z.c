/*
 * XREFs of ?GetUserAgentString@CConnectedSearchShellService@@UEAAJPEAPEAG@Z @ 0x1801ABD10
 * Callers:
 *     <none>
 * Callees:
 *     ?_EnsureCommonComponentsInitialized@CConnectedSearchShellService@@AEAAJXZ @ 0x1801B2004 (-_EnsureCommonComponentsInitialized@CConnectedSearchShellService@@AEAAJXZ.c)
 *     ?s_GetUserAgentString@CConnectedSearchTransport@@SAJPEAPEAG@Z @ 0x1801BFB58 (-s_GetUserAgentString@CConnectedSearchTransport@@SAJPEAPEAG@Z.c)
 */

__int64 __fastcall CConnectedSearchShellService::GetUserAgentString(
        CConnectedSearchShellService *this,
        unsigned __int16 **a2)
{
  __int64 result; // rax

  *a2 = 0LL;
  result = CConnectedSearchShellService::_EnsureCommonComponentsInitialized((CConnectedSearchShellService *)((char *)this - 120));
  if ( (int)result >= 0 )
    return CConnectedSearchTransport::s_GetUserAgentString(a2);
  return result;
}
