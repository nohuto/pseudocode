/*
 * XREFs of wil::details::ScopeExitFn__lambda_ae6a31a045dcce4d07fd6f59d8f8b18d___::_ScopeExitFn__lambda_ae6a31a045dcce4d07fd6f59d8f8b18d___ @ 0x1800DBF94
 * Callers:
 *     _Microsoft::Diagnostics::UtcApiManager::IsTraceRunning_::_1_::dtor$0 @ 0x1800E53B6 (_Microsoft--Diagnostics--UtcApiManager--IsTraceRunning_--_1_--dtor$0.c)
 * Callees:
 *     _lambda_ae6a31a045dcce4d07fd6f59d8f8b18d_::operator() @ 0x1800DC970 (_lambda_ae6a31a045dcce4d07fd6f59d8f8b18d_--operator().c)
 */

__int64 __fastcall wil::details::ScopeExitFn__lambda_ae6a31a045dcce4d07fd6f59d8f8b18d___::_ScopeExitFn__lambda_ae6a31a045dcce4d07fd6f59d8f8b18d___(
        __int64 a1)
{
  __int64 result; // rax

  if ( *(_BYTE *)(a1 + 1) )
  {
    *(_BYTE *)(a1 + 1) = 0;
    return lambda_ae6a31a045dcce4d07fd6f59d8f8b18d_::operator()();
  }
  return result;
}
