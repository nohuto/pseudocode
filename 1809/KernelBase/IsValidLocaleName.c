/*
 * XREFs of IsValidLocaleName @ 0x18002FA60
 * Callers:
 *     <none>
 * Callees:
 *     GetNamedLocaleHashNode @ 0x180035530 (GetNamedLocaleHashNode.c)
 */

BOOL __stdcall IsValidLocaleName(LPCWSTR lpLocaleName)
{
  int v2; // ebx
  const wchar_t *v3; // r10
  LPCWSTR v4; // r9
  WCHAR v5; // ax
  WCHAR v6; // cx
  wchar_t v7; // r8
  unsigned __int16 v8; // dx
  int v9; // r8d
  unsigned __int16 v10; // dx

  if ( !lpLocaleName )
    return 0;
  v2 = 85;
  v3 = L"!x-sys-default-locale";
  v4 = lpLocaleName;
  while ( 1 )
  {
    v5 = *v4;
    v6 = *v4;
    if ( !*v4 )
      break;
    v7 = *v3;
    if ( !*v3 )
      break;
    v8 = v7 | 0x20;
    if ( (unsigned __int16)(v7 - 65) > 0x19u )
      v8 = *v3;
    v9 = v8;
    v10 = v5 | 0x20;
    if ( (unsigned __int16)(v5 - 65) > 0x19u )
      v10 = *v4;
    if ( v10 != v9 )
      return GetNamedLocaleHashNode((unsigned __int16 *)lpLocaleName) != 0;
    --v2;
    ++v4;
    ++v3;
    if ( v2 <= 0 )
    {
      v6 = *v4;
      break;
    }
  }
  if ( !v6 && !*v3 )
    return 0;
  return GetNamedLocaleHashNode((unsigned __int16 *)lpLocaleName) != 0;
}
