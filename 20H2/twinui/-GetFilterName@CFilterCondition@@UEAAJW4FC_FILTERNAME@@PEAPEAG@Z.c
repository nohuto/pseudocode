/*
 * XREFs of ?GetFilterName@CFilterCondition@@UEAAJW4FC_FILTERNAME@@PEAPEAG@Z @ 0x180305B80
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

HRESULT __fastcall CFilterCondition::GetFilterName(__int64 a1, int a2, LPWSTR *a3)
{
  HRESULT result; // eax
  const WCHAR *v4; // rcx

  *a3 = 0LL;
  result = -2147467259;
  if ( !a2 )
  {
    v4 = *(const WCHAR **)(a1 + 24);
    return SHStrDupW(v4, a3);
  }
  if ( a2 == 1 )
  {
    v4 = *(const WCHAR **)(a1 + 32);
    if ( v4 )
      return SHStrDupW(v4, a3);
  }
  return result;
}
