/*
 * XREFs of sub_18010DDB0 @ 0x18010DDB0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

HRESULT __fastcall sub_18010DDB0(__int64 a1, const WCHAR *a2)
{
  HRESULT result; // eax
  LPWSTR *v4; // rbx

  result = -2147024809;
  if ( a2 )
  {
    v4 = (LPWSTR *)(a1 + 440);
    CoTaskMemFree(*(LPVOID *)(a1 + 440));
    return SHStrDupW(a2, v4);
  }
  return result;
}
