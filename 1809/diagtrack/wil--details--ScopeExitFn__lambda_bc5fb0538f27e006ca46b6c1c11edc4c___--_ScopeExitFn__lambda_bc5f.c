/*
 * XREFs of wil::details::ScopeExitFn__lambda_bc5fb0538f27e006ca46b6c1c11edc4c___::_ScopeExitFn__lambda_bc5fb0538f27e006ca46b6c1c11edc4c___ @ 0x18001F4A4
 * Callers:
 *     ?StopCustomTrace@UtcApiManager@Diagnostics@Microsoft@@QEBAJXZ @ 0x1800E900C (-StopCustomTrace@UtcApiManager@Diagnostics@Microsoft@@QEBAJXZ.c)
 * Callees:
 *     _lambda_bc5fb0538f27e006ca46b6c1c11edc4c_::operator() @ 0x18001FED4 (_lambda_bc5fb0538f27e006ca46b6c1c11edc4c_--operator().c)
 */

__int64 __fastcall wil::details::ScopeExitFn__lambda_bc5fb0538f27e006ca46b6c1c11edc4c___::_ScopeExitFn__lambda_bc5fb0538f27e006ca46b6c1c11edc4c___(
        __int64 a1)
{
  __int64 result; // rax

  if ( *(_BYTE *)(a1 + 8) )
  {
    *(_BYTE *)(a1 + 8) = 0;
    return lambda_bc5fb0538f27e006ca46b6c1c11edc4c_::operator()();
  }
  return result;
}
