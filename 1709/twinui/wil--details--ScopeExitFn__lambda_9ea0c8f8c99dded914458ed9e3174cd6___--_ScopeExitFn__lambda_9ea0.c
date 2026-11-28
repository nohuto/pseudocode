/*
 * XREFs of wil::details::ScopeExitFn__lambda_9ea0c8f8c99dded914458ed9e3174cd6___::_ScopeExitFn__lambda_9ea0c8f8c99dded914458ed9e3174cd6___ @ 0x18033C268
 * Callers:
 *     __lambda_6ad9ff8817445a9ff998089f86ae55cb_::operator()_::_1_::dtor$0 @ 0x18033CA4C (__lambda_6ad9ff8817445a9ff998089f86ae55cb_--operator()_--_1_--dtor$0.c)
 *     __lambda_6ad9ff8817445a9ff998089f86ae55cb_::operator()_::_1_::dtor$1 @ 0x18033CA58 (__lambda_6ad9ff8817445a9ff998089f86ae55cb_--operator()_--_1_--dtor$1.c)
 *     __lambda_6ad9ff8817445a9ff998089f86ae55cb_::operator()_::_1_::dtor$2 @ 0x18033CA64 (__lambda_6ad9ff8817445a9ff998089f86ae55cb_--operator()_--_1_--dtor$2.c)
 * Callees:
 *     <none>
 */

ATOM __fastcall wil::details::ScopeExitFn__lambda_9ea0c8f8c99dded914458ed9e3174cd6___::_ScopeExitFn__lambda_9ea0c8f8c99dded914458ed9e3174cd6___(
        __int64 a1)
{
  ATOM result; // ax

  if ( *(_BYTE *)(a1 + 2) )
  {
    *(_BYTE *)(a1 + 2) = 0;
    return GlobalDeleteAtom(*(_WORD *)a1);
  }
  return result;
}
