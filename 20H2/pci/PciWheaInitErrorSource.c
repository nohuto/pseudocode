/*
 * XREFs of PciWheaInitErrorSource @ 0x1C006B830
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall PciWheaInitErrorSource(int a1, __int64 a2, __int64 a3)
{
  if ( *(_DWORD *)(a2 + 12) == 4 )
    return 3221225473LL;
  if ( a1 == 1 )
  {
    if ( a3 )
    {
      *(_DWORD *)(a3 + 132) = 1;
      *(_DWORD *)(a3 + 164) = *(_DWORD *)(a2 + 28);
    }
  }
  return 0LL;
}
