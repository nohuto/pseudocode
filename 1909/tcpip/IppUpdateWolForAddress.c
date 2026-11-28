/*
 * XREFs of IppUpdateWolForAddress @ 0x1C00BFC70
 * Callers:
 *     IppUpdateWolForAllAddresses @ 0x1C00BFB9C (IppUpdateWolForAllAddresses.c)
 *     IppSetWolParametersWorker @ 0x1C00BFD60 (IppSetWolParametersWorker.c)
 * Callees:
 *     IppRemoveWolForAddress @ 0x1C00BFCB0 (IppRemoveWolForAddress.c)
 *     IppAddWolForAddress @ 0x1C00BFF2C (IppAddWolForAddress.c)
 *     IppFindWolContext @ 0x1C00C03C4 (IppFindWolContext.c)
 */

__int64 __fastcall IppUpdateWolForAddress(__int64 a1, __int64 a2)
{
  unsigned int v4; // ebx
  __int64 WolContext; // rax
  __int64 v6; // rdx

  v4 = 0;
  WolContext = IppFindWolContext(a1);
  if ( *(_BYTE *)(a2 + 17) )
  {
    if ( *(_BYTE *)(a2 + 18) )
    {
      if ( WolContext )
        return v4;
      LOBYTE(v6) = 1;
      return (unsigned int)IppAddWolForAddress(a1, v6, 0LL);
    }
    else
    {
      if ( !WolContext || (*(_BYTE *)(WolContext + 76) & 1) == 0 )
        return v4;
      return (unsigned int)IppRemoveWolForAddress(a1, 0LL);
    }
  }
  return v4;
}
