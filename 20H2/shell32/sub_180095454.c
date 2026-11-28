/*
 * XREFs of sub_180095454 @ 0x180095454
 * Callers:
 *     sub_180095280 @ 0x180095280 (sub_180095280.c)
 *     sub_180565180 @ 0x180565180 (sub_180565180.c)
 * Callees:
 *     <none>
 */

int __fastcall sub_180095454(__int64 a1)
{
  HKEY *phkResult; // rdi
  int result; // eax
  const WCHAR *v4; // rdx
  bool v5; // sf

  if ( (*(_BYTE *)(a1 + 88) & 1) == 0 )
    goto LABEL_3;
  phkResult = (HKEY *)(a1 + 32);
  if ( RegQueryInfoKeyW(*(HKEY *)(a1 + 32), 0LL, 0LL, 0LL, 0LL, 0LL, 0LL, 0LL, 0LL, 0LL, 0LL, 0LL) != 1018 )
    goto LABEL_3;
  RegCloseKey(*phkResult);
  v4 = *(const WCHAR **)(a1 + 80);
  *phkResult = 0LL;
  result = RegCreateKeyExW(HKEY_CURRENT_USER, v4, 0, 0LL, 0, 0x20019u, 0LL, phkResult, 0LL);
  v5 = result < 0;
  if ( result > 0 )
  {
    result = (unsigned __int16)result | 0x80070000;
    v5 = result < 0;
  }
  if ( !v5 )
  {
LABEL_3:
    result = RegNotifyChangeKeyValue(
               *(HKEY *)(a1 + 32),
               (*(_DWORD *)(a1 + 88) >> 1) & 1,
               (*(_DWORD *)(a1 + 88) & 4 | 0x10u) >> 2,
               *(HANDLE *)(a1 + 24),
               1);
    if ( result > 0 )
      return (unsigned __int16)result | 0x80070000;
  }
  return result;
}
