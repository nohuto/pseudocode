/*
 * XREFs of wil::details::ScopeExitFn__lambda_5a7fed5ab913636743768c818c45d393___::_ScopeExitFn__lambda_5a7fed5ab913636743768c818c45d393___ @ 0x18016C5D8
 * Callers:
 *     _Microsoft::Diagnostics::SinglePropertyFilterDef::IsSatisfied_::_1_::dtor$1 @ 0x18016D309 (_Microsoft--Diagnostics--SinglePropertyFilterDef--IsSatisfied_--_1_--dtor$1.c)
 * Callees:
 *     _lambda_5a7fed5ab913636743768c818c45d393_::operator() @ 0x18016C5F8 (_lambda_5a7fed5ab913636743768c818c45d393_--operator().c)
 */

__int64 __fastcall wil::details::ScopeExitFn__lambda_5a7fed5ab913636743768c818c45d393___::_ScopeExitFn__lambda_5a7fed5ab913636743768c818c45d393___(
        __int64 a1)
{
  __int64 result; // rax

  if ( *(_BYTE *)(a1 + 32) )
  {
    *(_BYTE *)(a1 + 32) = 0;
    return lambda_5a7fed5ab913636743768c818c45d393_::operator()();
  }
  return result;
}
