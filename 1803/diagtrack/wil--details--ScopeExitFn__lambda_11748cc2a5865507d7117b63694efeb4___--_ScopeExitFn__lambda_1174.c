/*
 * XREFs of wil::details::ScopeExitFn__lambda_11748cc2a5865507d7117b63694efeb4___::_ScopeExitFn__lambda_11748cc2a5865507d7117b63694efeb4___ @ 0x18007F278
 * Callers:
 *     _Microsoft::Diagnostics::UserManager::UserManager_::_1_::dtor$13 @ 0x18007F08C (_Microsoft--Diagnostics--UserManager--UserManager_--_1_--dtor$13.c)
 * Callees:
 *     <none>
 */

void __fastcall wil::details::ScopeExitFn__lambda_11748cc2a5865507d7117b63694efeb4___::_ScopeExitFn__lambda_11748cc2a5865507d7117b63694efeb4___(
        __int64 a1)
{
  if ( *(_BYTE *)(a1 + 8) )
  {
    *(_BYTE *)(a1 + 8) = 0;
    WTSFreeMemory(**(PVOID **)a1);
  }
}
