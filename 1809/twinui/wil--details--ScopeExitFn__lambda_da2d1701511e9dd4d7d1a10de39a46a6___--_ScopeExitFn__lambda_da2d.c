/*
 * XREFs of wil::details::ScopeExitFn__lambda_da2d1701511e9dd4d7d1a10de39a46a6___::_ScopeExitFn__lambda_da2d1701511e9dd4d7d1a10de39a46a6___ @ 0x180178744
 * Callers:
 *     _CompactOverlayManager::MonitorAdded_::_1_::dtor$0 @ 0x1801792A2 (_CompactOverlayManager--MonitorAdded_--_1_--dtor$0.c)
 * Callees:
 *     ?ClearFullscreenListenerForMonitor@CompactOverlayManager@@AEAAJPEAUIImmersiveMonitor@@@Z @ 0x180178DF0 (-ClearFullscreenListenerForMonitor@CompactOverlayManager@@AEAAJPEAUIImmersiveMonitor@@@Z.c)
 */

int __fastcall wil::details::ScopeExitFn__lambda_da2d1701511e9dd4d7d1a10de39a46a6___::_ScopeExitFn__lambda_da2d1701511e9dd4d7d1a10de39a46a6___(
        __int64 a1)
{
  int result; // eax

  if ( *(_BYTE *)(a1 + 16) )
  {
    *(_BYTE *)(a1 + 16) = 0;
    return CompactOverlayManager::ClearFullscreenListenerForMonitor(
             *(CompactOverlayManager **)a1,
             **(struct IImmersiveMonitor ***)(a1 + 8));
  }
  return result;
}
