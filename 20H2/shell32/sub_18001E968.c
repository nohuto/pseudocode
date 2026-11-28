/*
 * XREFs of sub_18001E968 @ 0x18001E968
 * Callers:
 *     sub_18001E700 @ 0x18001E700 (sub_18001E700.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_18001E968(HKEY a1, const WCHAR *a2)
{
  unsigned int v2; // ebx
  HKEY hKey; // [rsp+50h] [rbp+18h] BYREF

  v2 = 0;
  if ( !RegOpenKeyExW(a1, a2, 0, 1u, &hKey) )
  {
    RegCloseKey(hKey);
    return 1;
  }
  return v2;
}
