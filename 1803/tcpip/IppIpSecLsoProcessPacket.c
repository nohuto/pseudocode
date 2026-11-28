/*
 * XREFs of IppIpSecLsoProcessPacket @ 0x1C016BC24
 * Callers:
 *     IppAddEspHeader @ 0x1C016B8E0 (IppAddEspHeader.c)
 * Callees:
 *     __security_check_cookie @ 0x1C0094880 (__security_check_cookie.c)
 *     IpSecEspLsoPacketProcessing @ 0x1C0223038 (IpSecEspLsoPacketProcessing.c)
 */

__int64 __fastcall IppIpSecLsoProcessPacket(__int64 a1, __int64 a2, struct _NET_BUFFER *a3, int a4)
{
  __int64 v4; // rbx
  int v6; // edi
  int v7; // r9d
  _QWORD Storage[2]; // [rsp+30h] [rbp-38h] BYREF
  int v10; // [rsp+40h] [rbp-28h]

  v4 = *(_QWORD *)(a2 + 160);
  Storage[0] = 0LL;
  Storage[1] = 0LL;
  v10 = 0;
  v6 = a2;
  if ( v4 && a3->DataLength >= 0x14 )
  {
    v7 = 4 * (*((unsigned __int8 *)NdisGetDataBuffer(a3, 0x14u, Storage, 1u, 0) + 12) >> 4);
    IpSecEspLsoPacketProcessing(
      v6,
      (((unsigned int)v4 & 0xFFFFF) + a4 - v7 - 1) / ((unsigned int)v4 & 0xFFFFF),
      v4 & 0xFFFFF,
      v7,
      a4);
  }
  return 0LL;
}
