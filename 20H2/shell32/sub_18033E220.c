/*
 * XREFs of sub_18033E220 @ 0x18033E220
 * Callers:
 *     <none>
 * Callees:
 *     sub_1800E4714 @ 0x1800E4714 (sub_1800E4714.c)
 */

HRESULT __fastcall sub_18033E220(__int64 a1, unsigned __int16 *a2, const WCHAR *a3)
{
  HRESULT result; // eax

  result = sub_1800E4714(a1, a2);
  if ( result >= 0 )
  {
    if ( a3 )
    {
      LocalFree(*(HLOCAL *)(a1 + 32));
      return SHStrDupW(a3, (LPWSTR *)(a1 + 32));
    }
  }
  return result;
}
