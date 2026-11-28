/*
 * XREFs of IsValidLocaleName @ 0x180019720
 * Callers:
 *     <none>
 * Callees:
 *     GetNamedLocaleHashNode @ 0x18001B4D0 (GetNamedLocaleHashNode.c)
 */

BOOL __stdcall IsValidLocaleName(LPCWSTR lpLocaleName)
{
  BOOL v1; // ebx
  int v3; // r11d
  LPCWSTR v4; // r9
  const wchar_t *v5; // rdx
  WCHAR v6; // ax
  __int16 v7; // cx
  __int16 v8; // r10

  v1 = 0;
  if ( !lpLocaleName )
    return 0;
  v3 = 85;
  v4 = lpLocaleName;
  v5 = L"!x-sys-default-locale";
  do
  {
    v6 = *v4;
    if ( !*v4 )
      goto LABEL_18;
    v7 = *v5;
    if ( !*v5 )
      goto LABEL_17;
    v8 = *v4 | 0x20;
    if ( (unsigned __int16)(v6 - 65) > 0x19u )
      v8 = *v4;
    if ( (unsigned __int16)(v7 - 65) <= 0x19u )
      v7 |= 0x20u;
    if ( v8 == 95 )
      v8 = 45;
    if ( v7 == 95 )
      v7 = 45;
    if ( v8 != v7 )
      goto LABEL_14;
    --v3;
    ++v4;
    ++v5;
  }
  while ( v3 > 0 );
  v6 = *v4;
LABEL_17:
  if ( v6 )
  {
LABEL_14:
    LOBYTE(v1) = GetNamedLocaleHashNode(lpLocaleName) != 0;
    return v1;
  }
LABEL_18:
  if ( *v5 )
    goto LABEL_14;
  return 0;
}
