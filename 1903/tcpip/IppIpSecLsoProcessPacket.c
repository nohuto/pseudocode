/*
 * XREFs of IppIpSecLsoProcessPacket @ 0x1C0195E20
 * Callers:
 *     IppAddEspHeader @ 0x1C0195AB0 (IppAddEspHeader.c)
 * Callees:
 *     __security_check_cookie @ 0x1C00D3810 (__security_check_cookie.c)
 *     IpSecEspLsoPacketProcessing @ 0x1C02483F4 (IpSecEspLsoPacketProcessing.c)
 */

__int64 __fastcall IppIpSecLsoProcessPacket(__int64 a1, __int64 a2, struct _NET_BUFFER *a3, int a4)
{
  int v6; // r9d
  _QWORD v8[2]; // [rsp+30h] [rbp-28h] BYREF
  int v9; // [rsp+40h] [rbp-18h]

  v8[0] = 0LL;
  v8[1] = 0LL;
  v9 = 0;
  if ( !*(_QWORD *)(a2 + 320) && *(_QWORD *)(a2 + 160) && a3->DataLength >= 0x14 )
  {
    v6 = 4 * (*((unsigned __int8 *)NdisGetDataBuffer(a3, 0x14u, v8, 1u, 0) + 12) >> 4);
    IpSecEspLsoPacketProcessing(
      a2,
      ((*(_DWORD *)(a2 + 160) & 0xFFFFFu) + a4 - v6 - 1) / (*(_DWORD *)(a2 + 160) & 0xFFFFFu),
      *(_DWORD *)(a2 + 160) & 0xFFFFF,
      v6,
      a4);
  }
  return 0LL;
}
