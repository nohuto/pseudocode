/*
 * XREFs of sub_18010AA10 @ 0x18010AA10
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

struct DirectUI::Value *__fastcall sub_18010AA10(LPCWSTR pszStr2)
{
  int v2; // eax
  const unsigned __int16 *v3; // rcx

  v2 = StrCmpICW(L"TaskButtonStylePlaceholder", pszStr2);
  v3 = L"CPLTopViewButtonStyle";
  if ( v2 )
    v3 = pszStr2;
  return sub_1800BBA80(v3);
}
