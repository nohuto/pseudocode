/*
 * XREFs of wil::details::ScopeExitFn__lambda_42966d88aee66dfee51e2b0fe5e860c0___::_ScopeExitFn__lambda_42966d88aee66dfee51e2b0fe5e860c0___ @ 0x1800884A8
 * Callers:
 *     _Microsoft::Diagnostics::Utils::FileSystem::WriteBytesToFile_::_1_::dtor$2 @ 0x180093F2B (_Microsoft--Diagnostics--Utils--FileSystem--WriteBytesToFile_--_1_--dtor$2.c)
 * Callees:
 *     _lambda_42966d88aee66dfee51e2b0fe5e860c0_::operator() @ 0x180089B48 (_lambda_42966d88aee66dfee51e2b0fe5e860c0_--operator().c)
 */

__int64 __fastcall wil::details::ScopeExitFn__lambda_42966d88aee66dfee51e2b0fe5e860c0___::_ScopeExitFn__lambda_42966d88aee66dfee51e2b0fe5e860c0___(
        __int64 a1)
{
  __int64 result; // rax

  if ( *(_BYTE *)(a1 + 16) )
  {
    *(_BYTE *)(a1 + 16) = 0;
    return lambda_42966d88aee66dfee51e2b0fe5e860c0_::operator()();
  }
  return result;
}
