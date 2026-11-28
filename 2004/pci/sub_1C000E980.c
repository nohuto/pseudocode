/*
 * XREFs of sub_1C000E980 @ 0x1C000E980
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_1C000E980(_DWORD *a1)
{
  __int64 result; // rax

  if ( !a1 || (result = 365LL, *a1 != 1147757392) )
    result = 209LL;
  _InterlockedDecrement(&a1[result]);
  return result * 4;
}
