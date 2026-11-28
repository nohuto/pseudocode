/*
 * XREFs of InetWakeApplyPortRange @ 0x1C01BCA34
 * Callers:
 *     TcpCreateCompartment @ 0x1C00CDBD0 (TcpCreateCompartment.c)
 *     UdpCreateCompartment @ 0x1C00CDD60 (UdpCreateCompartment.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall InetWakeApplyPortRange(__int64 a1)
{
  __int64 result; // rax
  __int16 v3; // [rsp+30h] [rbp+8h] BYREF

  NetioNcmQueryRtcPortRange(&v3, *(unsigned int *)(a1 + 104));
  result = (unsigned __int16)(v3 + 256);
  *(_DWORD *)(a1 + 204) = result;
  return result;
}
