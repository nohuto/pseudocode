/*
 * XREFs of AlepEdgeIFCacheActionOld @ 0x1C00E44F0
 * Callers:
 *     WfpAleAuthorizeAccept @ 0x1C0019AD0 (WfpAleAuthorizeAccept.c)
 *     WfpAleInsertRemoteEndpoint @ 0x1C0051F5C (WfpAleInsertRemoteEndpoint.c)
 *     WfpAleAuthorizeConnect @ 0x1C0057860 (WfpAleAuthorizeConnect.c)
 *     AleEdgeIFsInit @ 0x1C009E24C (AleEdgeIFsInit.c)
 * Callees:
 *     <none>
 */

void __fastcall AlepEdgeIFCacheActionOld(__int64 a1, int a2, char a3, char a4)
{
  if ( a2 == 1 )
  {
    *(_BYTE *)(a1 + 16) = a3;
    if ( a4 )
      *(_BYTE *)(a1 + 17) = a3;
  }
  else
  {
    *(_BYTE *)(a1 + 17) = a3;
    if ( a4 )
      *(_BYTE *)(a1 + 16) = a3;
  }
}
