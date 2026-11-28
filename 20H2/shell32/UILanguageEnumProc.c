/*
 * XREFs of UILanguageEnumProc @ 0x1802D2450
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall UILanguageEnumProc(LPWSTR a1, _DWORD *a2)
{
  __int64 result; // rax

  result = 1LL;
  if ( a2 )
  {
    if ( a1 )
      ++*a2;
  }
  return result;
}
