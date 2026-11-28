/*
 * XREFs of IppGetMtuFromNextHop @ 0x1C0153548
 * Callers:
 *     IppPacketizeDatagrams @ 0x1C0013B10 (IppPacketizeDatagrams.c)
 *     IppPreparePacketChecksum @ 0x1C00151C0 (IppPreparePacketChecksum.c)
 *     IppComputeHeaderLengthAndFillExtensionHeaders @ 0x1C0152D34 (IppComputeHeaderLengthAndFillExtensionHeaders.c)
 *     IppBatchSendPacket @ 0x1C0162390 (IppBatchSendPacket.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall IppGetMtuFromNextHop(__int64 a1)
{
  if ( *(_DWORD *)a1 == 1634496585 )
    return 0xFFFFFFFFLL;
  if ( *(_DWORD *)a1 == 1701736521 )
    return *(unsigned int *)(*(_QWORD *)(a1 + 16) + 84LL);
  return 0LL;
}
