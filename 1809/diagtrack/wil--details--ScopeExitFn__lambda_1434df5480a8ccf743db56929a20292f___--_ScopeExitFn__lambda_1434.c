/*
 * XREFs of wil::details::ScopeExitFn__lambda_1434df5480a8ccf743db56929a20292f___::_ScopeExitFn__lambda_1434df5480a8ccf743db56929a20292f___ @ 0x1800474C8
 * Callers:
 *     _Microsoft::Diagnostics::Utils::Registry::GetBinary_::_1_::dtor$0 @ 0x180047DE5 (_Microsoft--Diagnostics--Utils--Registry--GetBinary_--_1_--dtor$0.c)
 * Callees:
 *     _lambda_1434df5480a8ccf743db56929a20292f_::operator() @ 0x1800475D8 (_lambda_1434df5480a8ccf743db56929a20292f_--operator().c)
 */

__int64 __fastcall wil::details::ScopeExitFn__lambda_1434df5480a8ccf743db56929a20292f___::_ScopeExitFn__lambda_1434df5480a8ccf743db56929a20292f___(
        __int64 a1)
{
  __int64 result; // rax

  if ( *(_BYTE *)(a1 + 48) )
  {
    *(_BYTE *)(a1 + 48) = 0;
    return lambda_1434df5480a8ccf743db56929a20292f_::operator()();
  }
  return result;
}
