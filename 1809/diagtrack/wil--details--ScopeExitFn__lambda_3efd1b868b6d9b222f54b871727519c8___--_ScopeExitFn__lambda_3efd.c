/*
 * XREFs of wil::details::ScopeExitFn__lambda_3efd1b868b6d9b222f54b871727519c8___::_ScopeExitFn__lambda_3efd1b868b6d9b222f54b871727519c8___ @ 0x180097E10
 * Callers:
 *     _Microsoft::Diagnostics::UserManager::AddNewUsers_::_1_::dtor$3 @ 0x180098B3A (_Microsoft--Diagnostics--UserManager--AddNewUsers_--_1_--dtor$3.c)
 * Callees:
 *     <none>
 */

void __fastcall wil::details::ScopeExitFn__lambda_3efd1b868b6d9b222f54b871727519c8___::_ScopeExitFn__lambda_3efd1b868b6d9b222f54b871727519c8___(
        __int64 a1)
{
  if ( *(_BYTE *)(a1 + 8) )
  {
    *(_BYTE *)(a1 + 8) = 0;
    WTSFreeMemory(**(PVOID **)a1);
  }
}
