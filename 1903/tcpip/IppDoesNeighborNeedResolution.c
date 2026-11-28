/*
 * XREFs of IppDoesNeighborNeedResolution @ 0x1C003E6C0
 * Callers:
 *     IppSendDatagramsCommon @ 0x1C001D470 (IppSendDatagramsCommon.c)
 *     IppFragmentPackets @ 0x1C001FD90 (IppFragmentPackets.c)
 *     IppIpsPrepareNblForBatchSend @ 0x1C018F790 (IppIpsPrepareNblForBatchSend.c)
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
      goto LABEL_3;
  }
  else if ( (unsigned int)(v3 - a1[8]) <= *(_DWORD *)(a2 + 444) )
  {
LABEL_3:
    a1[7] = v3;
    return 0;
  }
  return 1;
}
