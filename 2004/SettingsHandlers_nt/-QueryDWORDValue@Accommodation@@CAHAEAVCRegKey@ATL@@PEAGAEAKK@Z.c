/*
 * XREFs of ?QueryDWORDValue@Accommodation@@CAHAEAVCRegKey@ATL@@PEAGAEAKK@Z @ 0x1801E3E04
 * Callers:
 *     ?Open@Accommodation@@SAPEAV1@PEBG@Z @ 0x1801E36D0 (-Open@Accommodation@@SAPEAV1@PEBG@Z.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall Accommodation::QueryDWORDValue(HKEY *a1, const WCHAR *a2, BYTE *a3, unsigned int a4)
{
  HKEY v4; // rcx
  DWORD v8; // [rsp+40h] [rbp+8h] BYREF
  DWORD v9; // [rsp+58h] [rbp+20h] BYREF

  *(_DWORD *)a3 = a4;
  v4 = *a1;
  v9 = 4;
  if ( !RegQueryValueExW(v4, a2, 0LL, &v8, a3, &v9) && v8 == 4 )
    return 1LL;
  *(_DWORD *)a3 = a4;
  return 0LL;
}
