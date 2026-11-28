/*
 * XREFs of wil::details::lambda_call__lambda_75e16578a71f6480278730ff69504c51___::_lambda_call__lambda_75e16578a71f6480278730ff69504c51___ @ 0x1801BD384
 * Callers:
 *     _Microsoft::Diagnostics::UtcApiManager::DownloadLatestSettingsForNamespaceImpl_::_1_::dtor$0 @ 0x1802BCEBA (_Microsoft--Diagnostics--UtcApiManager--DownloadLatestSettingsForNamespaceImpl_--_1_--dtor$0.c)
 * Callees:
 *     _lambda_75e16578a71f6480278730ff69504c51_::operator() @ 0x1801BE0B4 (_lambda_75e16578a71f6480278730ff69504c51_--operator().c)
 */

__int64 __fastcall wil::details::lambda_call__lambda_75e16578a71f6480278730ff69504c51___::_lambda_call__lambda_75e16578a71f6480278730ff69504c51___(
        __int64 a1)
{
  __int64 result; // rax

  if ( *(_BYTE *)(a1 + 1) )
  {
    *(_BYTE *)(a1 + 1) = 0;
    return lambda_75e16578a71f6480278730ff69504c51_::operator()();
  }
  return result;
}
