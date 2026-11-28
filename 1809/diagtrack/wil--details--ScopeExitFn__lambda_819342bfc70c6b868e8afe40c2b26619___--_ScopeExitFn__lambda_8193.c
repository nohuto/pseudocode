/*
 * XREFs of wil::details::ScopeExitFn__lambda_819342bfc70c6b868e8afe40c2b26619___::_ScopeExitFn__lambda_819342bfc70c6b868e8afe40c2b26619___ @ 0x18001F448
 * Callers:
 *     ?StartCustomTrace@UtcApiManager@Diagnostics@Microsoft@@QEBAJPEB_W_K@Z @ 0x1800E806C (-StartCustomTrace@UtcApiManager@Diagnostics@Microsoft@@QEBAJPEB_W_K@Z.c)
 *     _Microsoft::Diagnostics::UtcApiManager::StartCustomTrace_::_1_::dtor$5 @ 0x1800E8C3B (_Microsoft--Diagnostics--UtcApiManager--StartCustomTrace_--_1_--dtor$5.c)
 * Callees:
 *     _lambda_819342bfc70c6b868e8afe40c2b26619_::operator() @ 0x18001FA38 (_lambda_819342bfc70c6b868e8afe40c2b26619_--operator().c)
 */

__int64 __fastcall wil::details::ScopeExitFn__lambda_819342bfc70c6b868e8afe40c2b26619___::_ScopeExitFn__lambda_819342bfc70c6b868e8afe40c2b26619___(
        __int64 a1)
{
  __int64 result; // rax

  if ( *(_BYTE *)(a1 + 24) )
  {
    *(_BYTE *)(a1 + 24) = 0;
    return lambda_819342bfc70c6b868e8afe40c2b26619_::operator()();
  }
  return result;
}
