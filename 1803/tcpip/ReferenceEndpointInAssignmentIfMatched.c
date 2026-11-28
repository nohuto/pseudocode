/*
 * XREFs of ReferenceEndpointInAssignmentIfMatched @ 0x1C01A691C
 * Callers:
 *     TcpMatchReceive @ 0x1C001BD00 (TcpMatchReceive.c)
 *     UdpReceiveDatagrams @ 0x1C00549F0 (UdpReceiveDatagrams.c)
 *     UdpReceiveControlMessages @ 0x1C008F800 (UdpReceiveControlMessages.c)
 * Callees:
 *     QueryPortEndpointLocalAddress @ 0x1C008B854 (QueryPortEndpointLocalAddress.c)
 *     _guard_dispatch_icall_nop @ 0x1C00950D0 (_guard_dispatch_icall_nop.c)
 */

char __fastcall ReferenceEndpointInAssignmentIfMatched(__int64 a1, __int64 a2, __int64 a3, __int64 a4, char a5)
{
  char v9; // bl
  __int64 PortEndpointLocalAddress; // rdx
  char v11; // si
  unsigned __int8 (__fastcall *v12)(unsigned __int64, __int64, _QWORD); // rax
  unsigned __int64 v13; // rdi
  unsigned __int8 (__fastcall *v14)(unsigned __int64, __int64, __int64, __int64, _QWORD); // rax
  _WORD v16[20]; // [rsp+30h] [rbp-28h] BYREF

  v9 = 0;
  PortEndpointLocalAddress = QueryPortEndpointLocalAddress(a1, a2, v16);
  if ( PortEndpointLocalAddress != -1
    && (!v16[0] || v16[0] == *(_WORD *)(a3 + 24))
    && (!PortEndpointLocalAddress || PortEndpointLocalAddress == *(_QWORD *)(a4 + 16)) )
  {
    v11 = a2 & 3;
    if ( a5 == (a2 & 3) )
    {
      v12 = *(unsigned __int8 (__fastcall **)(unsigned __int64, __int64, _QWORD))(a1 + 136);
      v13 = a2 & 0xFFFFFFFFFFFFFFFCuLL;
      if ( !v12 || (LOBYTE(PortEndpointLocalAddress) = v11, v12(v13, PortEndpointLocalAddress, 0LL)) )
      {
        v14 = *(unsigned __int8 (__fastcall **)(unsigned __int64, __int64, __int64, __int64, _QWORD))(a1 + 128);
        if ( !v14 )
          return 1;
        LOBYTE(PortEndpointLocalAddress) = v11;
        if ( v14(v13, PortEndpointLocalAddress, a3, a4, 0LL) )
          return 1;
      }
    }
  }
  return v9;
}
