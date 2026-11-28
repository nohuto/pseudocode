/*
 * XREFs of EdppReadRegistryString @ 0x18001E580
 * Callers:
 *     EdppGetCommercialId @ 0x18001E5DC (EdppGetCommercialId.c)
 * Callees:
 *     <none>
 */

LSTATUS __fastcall EdppReadRegistryString(void *a1, __int64 a2, __int64 a3, const WCHAR *a4)
{
  LSTATUS result; // eax
  DWORD v5; // [rsp+58h] [rbp+10h] BYREF

  v5 = 512;
  result = RegGetValueW(HKEY_LOCAL_MACHINE, a4, L"CommercialId", 2u, 0LL, a1, &v5);
  if ( result > 0 )
    return (unsigned __int16)result | 0x80070000;
  return result;
}
