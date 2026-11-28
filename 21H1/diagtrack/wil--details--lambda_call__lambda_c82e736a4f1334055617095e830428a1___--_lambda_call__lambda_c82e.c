/*
 * XREFs of wil::details::lambda_call__lambda_c82e736a4f1334055617095e830428a1___::_lambda_call__lambda_c82e736a4f1334055617095e830428a1___ @ 0x180140DE0
 * Callers:
 *     _Microsoft::Diagnostics::AlternativeSlot::GetTimeToExpirationFiletime_::_1_::dtor$0 @ 0x1802B50CD (_Microsoft--Diagnostics--AlternativeSlot--GetTimeToExpirationFiletime_--_1_--dtor$0.c)
 * Callees:
 *     _lambda_c82e736a4f1334055617095e830428a1_::operator() @ 0x180140EA0 (_lambda_c82e736a4f1334055617095e830428a1_--operator().c)
 */

__int64 __fastcall wil::details::lambda_call__lambda_c82e736a4f1334055617095e830428a1___::_lambda_call__lambda_c82e736a4f1334055617095e830428a1___(
        __int64 a1)
{
  __int64 result; // rax

  if ( *(_BYTE *)(a1 + 8) )
  {
    *(_BYTE *)(a1 + 8) = 0;
    return lambda_c82e736a4f1334055617095e830428a1_::operator()();
  }
  return result;
}
