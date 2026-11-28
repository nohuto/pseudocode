/*
 * XREFs of IppUpdateWolForAddress @ 0x1C015CAEC
 * Callers:
 *     IppSetWolParametersWorker @ 0x1C014AF00 (IppSetWolParametersWorker.c)
 *     IppUpdateWolForAllAddresses @ 0x1C014BA50 (IppUpdateWolForAllAddresses.c)
 * Callees:
 *     IppAddWolForAddress @ 0x1C0159B6C (IppAddWolForAddress.c)
 *     IppFindWolContext @ 0x1C015B3E4 (IppFindWolContext.c)
 *     IppRemoveWolForAddress @ 0x1C015BEFC (IppRemoveWolForAddress.c)
 */

__int64 __fastcall IppUpdateWolForAddress(__int64 a1, __int64 a2)
{
  unsigned int v4; // ebx
  __int64 *WolContext; // rax

  v4 = 0;
  WolContext = IppFindWolContext(a1);
  if ( *(_BYTE *)(a2 + 17) )
  {
    if ( *(_BYTE *)(a2 + 18) )
    {
      if ( !WolContext )
        return (unsigned int)IppAddWolForAddress(a1, 1, 0);
    }
    else if ( WolContext && (*((_BYTE *)WolContext + 76) & 1) != 0 )
    {
      return (unsigned int)IppRemoveWolForAddress(a1, 0);
    }
  }
  return v4;
}
