/*
 * XREFs of wil::details::lambda_call__lambda_0e496e4cd89e5e130d6685ea78c82b2c___::_lambda_call__lambda_0e496e4cd89e5e130d6685ea78c82b2c___ @ 0x18011D920
 * Callers:
 *     __lambda_75f80ffe0088a16f4a8fa2976b736d50_::operator()_::_1_::dtor$0 @ 0x18011D9F0 (__lambda_75f80ffe0088a16f4a8fa2976b736d50_--operator()_--_1_--dtor$0.c)
 * Callees:
 *     ?UnInitializeDirectUI@@YAXXZ @ 0x180108480 (-UnInitializeDirectUI@@YAXXZ.c)
 */

void __fastcall wil::details::lambda_call__lambda_0e496e4cd89e5e130d6685ea78c82b2c___::_lambda_call__lambda_0e496e4cd89e5e130d6685ea78c82b2c___(
        __int64 a1)
{
  if ( *(_BYTE *)(a1 + 1) )
  {
    *(_BYTE *)(a1 + 1) = 0;
    UnInitializeDirectUI();
  }
}
