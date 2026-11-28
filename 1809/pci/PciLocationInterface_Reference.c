/*
 * XREFs of PciLocationInterface_Reference @ 0x1C000ACF0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall PciLocationInterface_Reference(_DWORD *a1)
{
  __int64 result; // rax

  if ( !a1 || (result = 347LL, *a1 != 1147757392) )
    result = 196LL;
  _InterlockedIncrement(&a1[result]);
  return result * 4;
}
