/*
 * XREFs of IppDoesNeighborNeedResolution @ 0x1C007435C
 * Callers:
 *     IppSendDatagramsCommon @ 0x1C0072780 (IppSendDatagramsCommon.c)
 *     IppFragmentPackets @ 0x1C00755B0 (IppFragmentPackets.c)
 *     IppIpsPrepareNblForBatchSend @ 0x1C018DF60 (IppIpsPrepareNblForBatchSend.c)
 * Callees:
 *     <none>
 */

char __fastcall IppDoesNeighborNeedResolution(_DWORD *a1, __int64 a2)
{
  unsigned __int64 v3; // r8
  int v4; // ecx

  v3 = MEMORY[0xFFFFF78000000008] / 0x2710uLL / 0x1F4;
  v4 = a1[16] - 5;
  if ( v4 )
  {
    if ( v4 == 1 )
    {
LABEL_3:
      a1[7] = v3;
      return 0;
    }
  }
  else if ( (unsigned int)(v3 - a1[8]) <= *(_DWORD *)(a2 + 444) )
  {
    goto LABEL_3;
  }
  return 1;
}
