/*
 * XREFs of wil::details::ScopeExitFn__lambda_c5bf97b66b146f794abe46f15b569f34___::_ScopeExitFn__lambda_c5bf97b66b146f794abe46f15b569f34___ @ 0x180097508
 * Callers:
 *     _SystemSettings::Accessibility::CBrailleLogicSingleton::AddDevice_::_1_::dtor$3 @ 0x180099869 (_SystemSettings--Accessibility--CBrailleLogicSingleton--AddDevice_--_1_--dtor$3.c)
 * Callees:
 *     <none>
 */

LSTATUS __fastcall wil::details::ScopeExitFn__lambda_c5bf97b66b146f794abe46f15b569f34___::_ScopeExitFn__lambda_c5bf97b66b146f794abe46f15b569f34___(
        const WCHAR **a1)
{
  const WCHAR *v1; // rdx
  LSTATUS result; // eax

  if ( *((_BYTE *)a1 + 8) )
  {
    v1 = *a1;
    *((_BYTE *)a1 + 8) = 0;
    if ( *((_QWORD *)v1 + 3) >= 8uLL )
      v1 = *(const WCHAR **)v1;
    return SHDeleteKeyW(HKEY_CURRENT_USER, v1);
  }
  return result;
}
