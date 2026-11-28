/*
 * XREFs of sub_18010A990 @ 0x18010A990
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

struct DirectUI::Value *__fastcall sub_18010A990(LPCWSTR pszStr2, __int64 a2)
{
  const WCHAR *v3; // rbx

  v3 = pszStr2;
  if ( a2 )
  {
    if ( !StrCmpICW(L"SplitButtonStylePlaceholder", pszStr2) )
      return sub_1800BBA80(*(const unsigned __int16 **)(*(_QWORD *)(a2 + 16) + 312LL));
    if ( !StrCmpICW(L"TaskButtonStylePlaceholder", v3) )
      v3 = *(const WCHAR **)(*(_QWORD *)(a2 + 16) + 336LL);
  }
  return sub_1800BBA80(v3);
}
