/*
 * XREFs of wil::details::ScopeExitFn__lambda_483172625c17a34bdb85f487b9457ce4___::_ScopeExitFn__lambda_483172625c17a34bdb85f487b9457ce4___ @ 0x1800DBEF4
 * Callers:
 *     ?TenantForceUpload@UtcApiManager@Diagnostics@Microsoft@@QEAAJPEB_WEHH@Z @ 0x1800E94A8 (-TenantForceUpload@UtcApiManager@Diagnostics@Microsoft@@QEAAJPEB_WEHH@Z.c)
 *     _Microsoft::Diagnostics::UtcApiManager::TenantForceUpload_::_1_::dtor$0 @ 0x1800E98D2 (_Microsoft--Diagnostics--UtcApiManager--TenantForceUpload_--_1_--dtor$0.c)
 * Callees:
 *     _lambda_483172625c17a34bdb85f487b9457ce4_::operator() @ 0x1800DC5F0 (_lambda_483172625c17a34bdb85f487b9457ce4_--operator().c)
 */

__int64 __fastcall wil::details::ScopeExitFn__lambda_483172625c17a34bdb85f487b9457ce4___::_ScopeExitFn__lambda_483172625c17a34bdb85f487b9457ce4___(
        __int64 a1)
{
  __int64 result; // rax

  if ( *(_BYTE *)(a1 + 1) )
  {
    *(_BYTE *)(a1 + 1) = 0;
    return lambda_483172625c17a34bdb85f487b9457ce4_::operator()();
  }
  return result;
}
