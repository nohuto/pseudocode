/*
 * XREFs of wil::details::ScopeExitFn__lambda_9342ecdabe2a6d2ee44ef8488bfd2fd5___::_ScopeExitFn__lambda_9342ecdabe2a6d2ee44ef8488bfd2fd5___ @ 0x1801488D4
 * Callers:
 *     _Microsoft::Diagnostics::AotSlot::IsAotPermitted_::_1_::dtor$0 @ 0x1801494FA (_Microsoft--Diagnostics--AotSlot--IsAotPermitted_--_1_--dtor$0.c)
 * Callees:
 *     _lambda_9342ecdabe2a6d2ee44ef8488bfd2fd5_::operator() @ 0x180148A68 (_lambda_9342ecdabe2a6d2ee44ef8488bfd2fd5_--operator().c)
 */

__int64 __fastcall wil::details::ScopeExitFn__lambda_9342ecdabe2a6d2ee44ef8488bfd2fd5___::_ScopeExitFn__lambda_9342ecdabe2a6d2ee44ef8488bfd2fd5___(
        __int64 a1)
{
  __int64 result; // rax

  if ( *(_BYTE *)(a1 + 8) )
  {
    *(_BYTE *)(a1 + 8) = 0;
    return lambda_9342ecdabe2a6d2ee44ef8488bfd2fd5_::operator()();
  }
  return result;
}
