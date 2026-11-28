/*
 * XREFs of IppUpdateInterfaceIdentifier @ 0x1C017A2CC
 * Callers:
 *     IppUpdateInterface @ 0x1C00993DC (IppUpdateInterface.c)
 * Callees:
 *     IppRandomizeIdentifier @ 0x1C00AEA58 (IppRandomizeIdentifier.c)
 *     IppRegenerateLinkLayerSuffixAddresses @ 0x1C01797A8 (IppRegenerateLinkLayerSuffixAddresses.c)
 */

void __fastcall IppUpdateInterfaceIdentifier(__int64 a1, char a2)
{
  __int64 v2; // r8
  __int64 v4; // rax

  v2 = *(_QWORD *)(a1 + 40);
  if ( !a2 )
  {
    v4 = *(_QWORD *)(v2 + 72);
    if ( *(_QWORD *)(a1 + 528) == v4 )
      return;
    *(_QWORD *)(a1 + 528) = v4;
    goto LABEL_7;
  }
  if ( *(_QWORD *)(a1 + 528) == *(_QWORD *)(v2 + 72) && IppRandomizeIdentifier(a1) )
LABEL_7:
    IppRegenerateLinkLayerSuffixAddresses(a1);
}
