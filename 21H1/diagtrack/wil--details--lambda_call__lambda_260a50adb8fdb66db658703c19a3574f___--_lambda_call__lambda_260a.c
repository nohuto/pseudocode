/*
 * XREFs of wil::details::lambda_call__lambda_260a50adb8fdb66db658703c19a3574f___::_lambda_call__lambda_260a50adb8fdb66db658703c19a3574f___ @ 0x1801409BC
 * Callers:
 *     _Microsoft::Diagnostics::MiniSlot::GetTimeToExpirationFiletime_::_1_::dtor$0 @ 0x1802B50BB (_Microsoft--Diagnostics--MiniSlot--GetTimeToExpirationFiletime_--_1_--dtor$0.c)
 * Callees:
 *     _lambda_260a50adb8fdb66db658703c19a3574f_::operator() @ 0x180140D80 (_lambda_260a50adb8fdb66db658703c19a3574f_--operator().c)
 */

__int64 __fastcall wil::details::lambda_call__lambda_260a50adb8fdb66db658703c19a3574f___::_lambda_call__lambda_260a50adb8fdb66db658703c19a3574f___(
        __int64 a1)
{
  __int64 result; // rax

  if ( *(_BYTE *)(a1 + 8) )
  {
    *(_BYTE *)(a1 + 8) = 0;
    return lambda_260a50adb8fdb66db658703c19a3574f_::operator()();
  }
  return result;
}
