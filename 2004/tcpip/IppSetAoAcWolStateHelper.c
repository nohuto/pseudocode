/*
 * XREFs of IppSetAoAcWolStateHelper @ 0x1C0085B6C
 * Callers:
 *     IppUpdateNetworkCategoryState @ 0x1C0085410 (IppUpdateNetworkCategoryState.c)
 *     IppCreateInterface @ 0x1C0150964 (IppCreateInterface.c)
 * Callees:
 *     <none>
 */

char __fastcall IppSetAoAcWolStateHelper(__int64 a1, _BYTE *a2, __int64 a3)
{
  char result; // al

  result = NetioNcmFastCheckIsAoAcCapable(a1, a2, a3);
  if ( result )
  {
    result = *(_BYTE *)(a1 + 428);
    if ( (result & 4) == 0 )
    {
      result |= 4u;
      *(_BYTE *)(a1 + 428) = result;
      if ( a2 )
        *a2 |= 1u;
    }
    if ( (result & 1) == 0 )
    {
      result |= 1u;
      *(_BYTE *)(a1 + 428) = result;
      if ( a2 )
        *a2 |= 2u;
    }
  }
  return result;
}
