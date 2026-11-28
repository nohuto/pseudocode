/*
 * XREFs of wil::details::lambda_call__lambda_c98c12356bf1084cb5a90acc8b0891cc___::_lambda_call__lambda_c98c12356bf1084cb5a90acc8b0891cc___ @ 0x1801E06B4
 * Callers:
 *     _Microsoft::Diagnostics::SevilleTenant::Enable_::_1_::dtor$1 @ 0x1801E0FCB (_Microsoft--Diagnostics--SevilleTenant--Enable_--_1_--dtor$1.c)
 * Callees:
 *     _lambda_c98c12356bf1084cb5a90acc8b0891cc_::operator() @ 0x1801E07B8 (_lambda_c98c12356bf1084cb5a90acc8b0891cc_--operator().c)
 */

__int64 __fastcall wil::details::lambda_call__lambda_c98c12356bf1084cb5a90acc8b0891cc___::_lambda_call__lambda_c98c12356bf1084cb5a90acc8b0891cc___(
        __int64 a1)
{
  __int64 result; // rax

  if ( *(_BYTE *)(a1 + 1) )
  {
    *(_BYTE *)(a1 + 1) = 0;
    return lambda_c98c12356bf1084cb5a90acc8b0891cc_::operator()();
  }
  return result;
}
