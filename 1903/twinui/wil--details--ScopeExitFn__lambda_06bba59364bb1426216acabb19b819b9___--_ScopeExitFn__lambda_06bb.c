/*
 * XREFs of wil::details::ScopeExitFn__lambda_06bba59364bb1426216acabb19b819b9___::_ScopeExitFn__lambda_06bba59364bb1426216acabb19b819b9___ @ 0x1801329C4
 * Callers:
 *     __lambda_29e748752007521b1953b2222a783f11_::operator()_::_1_::dtor$3 @ 0x180134035 (__lambda_29e748752007521b1953b2222a783f11_--operator()_--_1_--dtor$3.c)
 * Callees:
 *     _lambda_06bba59364bb1426216acabb19b819b9_::operator() @ 0x180132EE4 (_lambda_06bba59364bb1426216acabb19b819b9_--operator().c)
 */

__int64 __fastcall wil::details::ScopeExitFn__lambda_06bba59364bb1426216acabb19b819b9___::_ScopeExitFn__lambda_06bba59364bb1426216acabb19b819b9___(
        __int64 a1)
{
  if ( *(_BYTE *)(a1 + 24) )
  {
    *(_BYTE *)(a1 + 24) = 0;
    lambda_06bba59364bb1426216acabb19b819b9_::operator()();
  }
  return Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)(a1 + 8));
}
