/*
 * XREFs of wil::details::ScopeExitFn__lambda_f5992ebf000860adc1887da5976a51ff___::_ScopeExitFn__lambda_f5992ebf000860adc1887da5976a51ff___ @ 0x1800C4E58
 * Callers:
 *     __lambda_9cd0fdfb0d98a1ea0e3d2cca08af6a55_::operator()_::_1_::dtor$0 @ 0x1800C525A (__lambda_9cd0fdfb0d98a1ea0e3d2cca08af6a55_--operator()_--_1_--dtor$0.c)
 *     __lambda_9cd0fdfb0d98a1ea0e3d2cca08af6a55_::operator()_::_1_::dtor$1 @ 0x1800C5266 (__lambda_9cd0fdfb0d98a1ea0e3d2cca08af6a55_--operator()_--_1_--dtor$1.c)
 *     __lambda_9cd0fdfb0d98a1ea0e3d2cca08af6a55_::operator()_::_1_::dtor$2 @ 0x1800C5272 (__lambda_9cd0fdfb0d98a1ea0e3d2cca08af6a55_--operator()_--_1_--dtor$2.c)
 * Callees:
 *     <none>
 */

ATOM __fastcall wil::details::ScopeExitFn__lambda_f5992ebf000860adc1887da5976a51ff___::_ScopeExitFn__lambda_f5992ebf000860adc1887da5976a51ff___(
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
