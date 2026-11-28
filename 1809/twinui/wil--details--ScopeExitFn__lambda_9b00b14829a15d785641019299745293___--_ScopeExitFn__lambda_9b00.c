/*
 * XREFs of wil::details::ScopeExitFn__lambda_9b00b14829a15d785641019299745293___::_ScopeExitFn__lambda_9b00b14829a15d785641019299745293___ @ 0x180111564
 * Callers:
 *     __lambda_9538244729f8296114e3973c16f93e07_::operator()_::_1_::dtor$3 @ 0x180112F84 (__lambda_9538244729f8296114e3973c16f93e07_--operator()_--_1_--dtor$3.c)
 * Callees:
 *     _lambda_9b00b14829a15d785641019299745293_::operator() @ 0x180113098 (_lambda_9b00b14829a15d785641019299745293_--operator().c)
 */

__int64 __fastcall wil::details::ScopeExitFn__lambda_9b00b14829a15d785641019299745293___::_ScopeExitFn__lambda_9b00b14829a15d785641019299745293___(
        __int64 a1)
{
  if ( *(_BYTE *)(a1 + 24) )
  {
    *(_BYTE *)(a1 + 24) = 0;
    lambda_9b00b14829a15d785641019299745293_::operator()();
  }
  return Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)(a1 + 8));
}
