/*
 * XREFs of wil::details::ScopeExitFn__lambda_ae3a4ab98bee5c243a33d4535f7cb4a5___::_ScopeExitFn__lambda_ae3a4ab98bee5c243a33d4535f7cb4a5___ @ 0x180011ED8
 * Callers:
 *     ?CopyOutputDirectory@EscalationWorkItem@Diagnostics@Microsoft@@AEAAJAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@_N_K@Z @ 0x18010A224 (-CopyOutputDirectory@EscalationWorkItem@Diagnostics@Microsoft@@AEAAJAEBV-$basic_string@GU-$char_.c)
 *     _Microsoft::Diagnostics::EscalationWorkItem::CopyOutputDirectory_::_1_::dtor$3 @ 0x18010AA3A (_Microsoft--Diagnostics--EscalationWorkItem--CopyOutputDirectory_--_1_--dtor$3.c)
 * Callees:
 *     _lambda_ae3a4ab98bee5c243a33d4535f7cb4a5_::operator() @ 0x180011F9C (_lambda_ae3a4ab98bee5c243a33d4535f7cb4a5_--operator().c)
 */

__int64 __fastcall wil::details::ScopeExitFn__lambda_ae3a4ab98bee5c243a33d4535f7cb4a5___::_ScopeExitFn__lambda_ae3a4ab98bee5c243a33d4535f7cb4a5___(
        __int64 a1)
{
  __int64 result; // rax

  if ( *(_BYTE *)(a1 + 80) )
  {
    *(_BYTE *)(a1 + 80) = 0;
    return lambda_ae3a4ab98bee5c243a33d4535f7cb4a5_::operator()();
  }
  return result;
}
