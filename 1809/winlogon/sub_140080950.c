/*
 * XREFs of sub_140080950 @ 0x140080950
 * Callers:
 *     sub_14008077C @ 0x14008077C (sub_14008077C.c)
 *     sub_140080A08 @ 0x140080A08 (sub_140080A08.c)
 * Callees:
 *     <none>
 */

HRESULT __fastcall sub_140080950(HSTRING_HEADER *hstringHeader, PCWSTR sourceString, UINT32 a3, UINT32 a4)
{
  UINT32 v4; // eax
  HRESULT result; // eax

  v4 = a4;
  if ( a4 >= a3 )
    v4 = a3 - 1;
  result = WindowsCreateStringReference(sourceString, v4, hstringHeader, (HSTRING *)&hstringHeader[1]);
  if ( result < 0 )
  {
    RaiseException(result, 1u, 0, 0LL);
    __debugbreak();
  }
  return result;
}
