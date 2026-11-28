/*
 * XREFs of PciLocationInterface_Dereference @ 0x1C000ACA0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall PciLocationInterface_Dereference(_DWORD *a1)
{
  __int64 result; // rax

  if ( !a1 || (result = 345LL, *a1 != 1147757392) )
    result = 189LL;
  _InterlockedDecrement(&a1[result]);
  return result * 4;
}
