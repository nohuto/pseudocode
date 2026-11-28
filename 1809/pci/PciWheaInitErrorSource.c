/*
 * XREFs of PciWheaInitErrorSource @ 0x1C00602A0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall PciWheaInitErrorSource(int a1, __int64 a2, __int64 a3)
{
  if ( a1 == 1 && a3 )
  {
    *(_DWORD *)(a3 + 108) = 1;
    *(_DWORD *)(a3 + 140) = *(_DWORD *)(a2 + 28);
  }
  return 0LL;
}
