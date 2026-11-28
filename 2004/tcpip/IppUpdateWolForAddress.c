/*
 * XREFs of IppUpdateWolForAddress @ 0x1C01669D0
 * Callers:
 *     IppSetWolParametersWorker @ 0x1C0153D60 (IppSetWolParametersWorker.c)
 *     IppUpdateWolForAllAddresses @ 0x1C01549A8 (IppUpdateWolForAllAddresses.c)
 * Callees:
 *     IppAddWolForAddress @ 0x1C0163984 (IppAddWolForAddress.c)
 *     IppFindWolContext @ 0x1C016521C (IppFindWolContext.c)
 *     IppRemoveWolForAddress @ 0x1C0165E60 (IppRemoveWolForAddress.c)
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
