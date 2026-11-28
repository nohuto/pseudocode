/*
 * XREFs of wil::details::ScopeExitFn__lambda_390eee43f7d035e0a957e06b74ca9b57___::_ScopeExitFn__lambda_390eee43f7d035e0a957e06b74ca9b57___ @ 0x1800DBE90
 * Callers:
 *     _Microsoft::Diagnostics::UtcApiManager::DownloadLatestSettingsForNamespaceImpl_::_1_::dtor$0 @ 0x1800DDA53 (_Microsoft--Diagnostics--UtcApiManager--DownloadLatestSettingsForNamespaceImpl_--_1_--dtor$0.c)
 * Callees:
 *     _lambda_390eee43f7d035e0a957e06b74ca9b57_::operator() @ 0x1800DC588 (_lambda_390eee43f7d035e0a957e06b74ca9b57_--operator().c)
 */

__int64 __fastcall wil::details::ScopeExitFn__lambda_390eee43f7d035e0a957e06b74ca9b57___::_ScopeExitFn__lambda_390eee43f7d035e0a957e06b74ca9b57___(
        __int64 a1)
{
  __int64 result; // rax

  if ( *(_BYTE *)(a1 + 1) )
  {
    *(_BYTE *)(a1 + 1) = 0;
    return lambda_390eee43f7d035e0a957e06b74ca9b57_::operator()();
  }
  return result;
}
