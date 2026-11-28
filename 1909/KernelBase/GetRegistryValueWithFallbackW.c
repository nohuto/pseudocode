/*
 * XREFs of GetRegistryValueWithFallbackW @ 0x18007EB10
 * Callers:
 *     <none>
 * Callees:
 *     RegGetValueW @ 0x180031AA0 (RegGetValueW.c)
 */

__int64 __fastcall GetRegistryValueWithFallbackW(
        HKEY a1,
        const WCHAR *a2,
        HKEY a3,
        const WCHAR *a4,
        const WCHAR *lpValue,
        DWORD dwFlags,
        DWORD *pdwType,
        PVOID pvData,
        DWORD pcbData,
        DWORD *a10)
{
  DWORD v10; // ebx
  unsigned int ValueW; // edx

  v10 = pcbData;
  ValueW = RegGetValueW(a1, a2, lpValue, dwFlags, pdwType, pvData, &pcbData);
  if ( ValueW - 2 <= 1 )
  {
    pcbData = v10;
    ValueW = RegGetValueW(a3, a4, lpValue, dwFlags, pdwType, pvData, &pcbData);
  }
  if ( a10 )
    *a10 = pcbData;
  return ValueW;
}
