/*
 * XREFs of ?EnumUILanguagesProc_IsMuiEnabled@@YAHPEAG_J@Z @ 0x1802A1960
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall EnumUILanguagesProc_IsMuiEnabled(LPWSTR a1, _DWORD *a2)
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
