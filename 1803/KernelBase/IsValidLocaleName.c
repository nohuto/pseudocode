/*
 * XREFs of IsValidLocaleName @ 0x18000C990
 * Callers:
 *     <none>
 * Callees:
 *     GetNamedLocaleHashNode @ 0x18000C740 (GetNamedLocaleHashNode.c)
 */

BOOL __stdcall IsValidLocaleName(LPCWSTR lpLocaleName)
{
  const wchar_t *v1; // r10
  int v2; // ebx
  LPCWSTR v3; // r11
  WCHAR v4; // dx
  WCHAR v5; // ax
  wchar_t v6; // r8
  unsigned __int16 v7; // r9

  if ( !lpLocaleName )
    return 0;
  v1 = L"!x-sys-default-locale";
  v2 = 85;
  v3 = lpLocaleName;
  while ( 1 )
  {
    v4 = *v3;
    v5 = *v3;
    if ( !*v3 )
      break;
    v6 = *v1;
    if ( !*v1 )
      break;
    v7 = v4 | 0x20;
    if ( (unsigned __int16)(v4 - 65) > 0x19u )
      v7 = *v3;
    if ( (unsigned __int16)(v6 - 65) <= 0x19u )
      v6 |= 0x20u;
    if ( v7 != v6 )
      return GetNamedLocaleHashNode(lpLocaleName, 0) != 0;
    --v2;
    ++v3;
    ++v1;
    if ( v2 <= 0 )
    {
      v5 = *v3;
      break;
    }
  }
  if ( !v5 && !*v1 )
    return 0;
  return GetNamedLocaleHashNode(lpLocaleName, 0) != 0;
}
