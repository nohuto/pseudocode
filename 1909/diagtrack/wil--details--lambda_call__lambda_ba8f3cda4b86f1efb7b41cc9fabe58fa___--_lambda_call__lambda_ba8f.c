/*
 * XREFs of wil::details::lambda_call__lambda_ba8f3cda4b86f1efb7b41cc9fabe58fa___::_lambda_call__lambda_ba8f3cda4b86f1efb7b41cc9fabe58fa___ @ 0x1801A0FC4
 * Callers:
 *     _Microsoft::Diagnostics::AotSlot::GetTimeToExpirationFiletime_::_1_::dtor$0 @ 0x1801A1D39 (_Microsoft--Diagnostics--AotSlot--GetTimeToExpirationFiletime_--_1_--dtor$0.c)
 * Callees:
 *     _lambda_ba8f3cda4b86f1efb7b41cc9fabe58fa_::operator() @ 0x1801A11F4 (_lambda_ba8f3cda4b86f1efb7b41cc9fabe58fa_--operator().c)
 */

__int64 __fastcall wil::details::lambda_call__lambda_ba8f3cda4b86f1efb7b41cc9fabe58fa___::_lambda_call__lambda_ba8f3cda4b86f1efb7b41cc9fabe58fa___(
        __int64 a1)
{
  __int64 result; // rax

  if ( *(_BYTE *)(a1 + 8) )
  {
    *(_BYTE *)(a1 + 8) = 0;
    return lambda_ba8f3cda4b86f1efb7b41cc9fabe58fa_::operator()();
  }
  return result;
}
