/*
 * XREFs of Ipv4pUpdateTosFieldOnFwdPkt @ 0x1C0189E30
 * Callers:
 *     IppOptionalUpdateTosFieldOnFwdPkt @ 0x1C015F2B8 (IppOptionalUpdateTosFieldOnFwdPkt.c)
 * Callees:
 *     NetioGetDataBufferIfSafe @ 0x1C009B2A4 (NetioGetDataBufferIfSafe.c)
 *     tcpxsum @ 0x1C009FF00 (tcpxsum.c)
 */

__int16 __fastcall Ipv4pUpdateTosFieldOnFwdPkt(__int64 a1, char a2)
{
  char *DataBufferIfSafe; // rbx
  __int16 result; // ax
  char v5; // cl
  unsigned __int8 v6; // al

  DataBufferIfSafe = NetioGetDataBufferIfSafe(*(_QWORD *)(*(_QWORD *)(a1 + 8) + 8LL), 0x14u, 1);
  result = 0;
  if ( DataBufferIfSafe )
  {
    v5 = DataBufferIfSafe[1];
    *((_WORD *)DataBufferIfSafe + 5) = 0;
    v6 = 4 * (*DataBufferIfSafe & 0xF);
    DataBufferIfSafe[1] = (4 * a2) | v5 & 3;
    result = ~(unsigned __int16)tcpxsum(0, DataBufferIfSafe, v6);
    *((_WORD *)DataBufferIfSafe + 5) = result;
  }
  return result;
}
