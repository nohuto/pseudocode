/*
 * XREFs of wil::details::lambda_call__lambda_abb4bbe4c17c726f800e57b584bfe06f___::_lambda_call__lambda_abb4bbe4c17c726f800e57b584bfe06f___ @ 0x18004C580
 * Callers:
 *     _Microsoft::Diagnostics::Utils::Registry::SetQword_::_1_::dtor$1 @ 0x18004F865 (_Microsoft--Diagnostics--Utils--Registry--SetQword_--_1_--dtor$1.c)
 * Callees:
 *     _lambda_abb4bbe4c17c726f800e57b584bfe06f_::operator() @ 0x18004C9D8 (_lambda_abb4bbe4c17c726f800e57b584bfe06f_--operator().c)
 */

__int64 __fastcall wil::details::lambda_call__lambda_abb4bbe4c17c726f800e57b584bfe06f___::_lambda_call__lambda_abb4bbe4c17c726f800e57b584bfe06f___(
        __int64 a1)
{
  __int64 result; // rax

  if ( *(_BYTE *)(a1 + 40) )
  {
    *(_BYTE *)(a1 + 40) = 0;
    return lambda_abb4bbe4c17c726f800e57b584bfe06f_::operator()();
  }
  return result;
}
