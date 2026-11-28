/*
 * XREFs of CharPrevW @ 0x180044450
 * Callers:
 *     PathRemoveBackslashW @ 0x1800452B0 (PathRemoveBackslashW.c)
 * Callees:
 *     GetStringTypeW @ 0x180044320 (GetStringTypeW.c)
 */

LPWSTR __stdcall CharPrevW(LPCWSTR lpszStart, LPCWSTR lpszCurrent)
{
  const WCHAR *v2; // rbx
  WCHAR *v4; // rdi
  WORD CharType; // [rsp+30h] [rbp+8h] BYREF

  v2 = lpszCurrent;
  v4 = (WCHAR *)lpszCurrent;
  if ( lpszCurrent > lpszStart )
  {
    while ( GetStringTypeW(4u, --v2, 1, &CharType) )
    {
      if ( (CharType & 0x801) == 0 || (CharType & 0x9000) != 0 )
      {
        v4 = (WCHAR *)v2;
        break;
      }
      if ( v2 <= lpszStart )
      {
        --v2;
        break;
      }
    }
    if ( v2 < lpszStart )
      --v4;
  }
  return v4;
}
