/*
 * XREFs of ReferenceEndpointInAssignmentIfMatched @ 0x1C008401C
 * Callers:
 *     UdpReceiveDatagrams @ 0x1C0002B80 (UdpReceiveDatagrams.c)
 *     TcpMatchReceive @ 0x1C0022810 (TcpMatchReceive.c)
 *     UdpReceiveControlMessages @ 0x1C009FDF8 (UdpReceiveControlMessages.c)
 * Callees:
 *     QueryPortEndpointLocalAddress @ 0x1C008F90C (QueryPortEndpointLocalAddress.c)
 *     _guard_dispatch_icall_nop @ 0x1C00D4740 (_guard_dispatch_icall_nop.c)
 */

bool __fastcall ReferenceEndpointInAssignmentIfMatched(__int64 a1, __int64 a2, __int64 a3, __int64 a4, char a5)
{
  char v9; // bl
  __int64 PortEndpointLocalAddress; // rax
  __int64 v11; // rdx
  unsigned __int64 v12; // rdi
  _WORD v14[12]; // [rsp+30h] [rbp-18h] BYREF

  v9 = 0;
  PortEndpointLocalAddress = QueryPortEndpointLocalAddress(a1, a2, v14);
  if ( PortEndpointLocalAddress != -1 )
  {
    v11 = v14[0];
    if ( (!v14[0] || v14[0] == *(_WORD *)(a3 + 24))
      && (!PortEndpointLocalAddress || PortEndpointLocalAddress == *(_QWORD *)(a4 + 16)) )
    {
      LOBYTE(v11) = a2 & 3;
      if ( a5 == (a2 & 3) )
      {
        v12 = a2 & 0xFFFFFFFFFFFFFFFCuLL;
        if ( (*(_DWORD *)(v12 + 8) & 2) == 0 )
          return (*(unsigned __int8 (__fastcall **)(unsigned __int64, __int64, __int64, __int64, _QWORD))(a1 + 128))(
                   v12,
                   v11,
                   a3,
                   a4,
                   0LL) != 0;
      }
    }
  }
  return v9;
}
