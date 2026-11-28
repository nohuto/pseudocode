/*
 * XREFs of wil::details::lambda_call__lambda_67d8dd82721c685fa8238568a3d05d44___::_lambda_call__lambda_67d8dd82721c685fa8238568a3d05d44___ @ 0x180165878
 * Callers:
 *     _Microsoft::Diagnostics::IFilterDef::Create_::_1_::dtor$0 @ 0x180165CE5 (_Microsoft--Diagnostics--IFilterDef--Create_--_1_--dtor$0.c)
 * Callees:
 *     _lambda_67d8dd82721c685fa8238568a3d05d44_::operator() @ 0x180165898 (_lambda_67d8dd82721c685fa8238568a3d05d44_--operator().c)
 */

__int64 __fastcall wil::details::lambda_call__lambda_67d8dd82721c685fa8238568a3d05d44___::_lambda_call__lambda_67d8dd82721c685fa8238568a3d05d44___(
        __int64 a1)
{
  __int64 result; // rax

  if ( *(_BYTE *)(a1 + 8) )
  {
    *(_BYTE *)(a1 + 8) = 0;
    return lambda_67d8dd82721c685fa8238568a3d05d44_::operator()();
  }
  return result;
}
