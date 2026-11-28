/*
 * XREFs of ReferenceEndpointInAssignmentIfMatched @ 0x1C00047E0
 * Callers:
 *     UdpReceiveDatagrams @ 0x1C0003260 (UdpReceiveDatagrams.c)
 *     TcpMatchReceive @ 0x1C0028230 (TcpMatchReceive.c)
 *     UdpReceiveControlMessages @ 0x1C00C0A98 (UdpReceiveControlMessages.c)
 * Callees:
 *     QueryPortEndpointLocalAddress @ 0x1C00A8A50 (QueryPortEndpointLocalAddress.c)
 *     _guard_dispatch_icall_nop @ 0x1C00E5800 (_guard_dispatch_icall_nop.c)
 */

bool __fastcall ReferenceEndpointInAssignmentIfMatched(__int64 a1, __int64 a2, __int64 a3, __int64 a4, char a5)
{
  __int64 PortEndpointLocalAddress; // rax
  __int64 v10; // rdx
  unsigned __int8 (__fastcall *v11)(unsigned __int64, __int64, __int64, __int64, _QWORD); // rax
  bool result; // al
  _BYTE v13[4]; // [rsp+30h] [rbp-18h] BYREF
  _WORD v14[10]; // [rsp+34h] [rbp-14h] BYREF

  PortEndpointLocalAddress = QueryPortEndpointLocalAddress(a1, a2, v14, v13);
  result = 0;
  if ( PortEndpointLocalAddress != -1
    && (!v14[0] || v14[0] == *(_WORD *)(a3 + 24))
    && (!PortEndpointLocalAddress || PortEndpointLocalAddress == *(_QWORD *)(a4 + 16)) )
  {
    v10 = (unsigned __int8)a2;
    if ( a5 == (a2 & 3) && !v13[0] )
    {
      v11 = *(unsigned __int8 (__fastcall **)(unsigned __int64, __int64, __int64, __int64, _QWORD))(a1 + 128);
      if ( !v11 )
        return 1;
      LOBYTE(v10) = a2 & 3;
      if ( v11(a2 & 0xFFFFFFFFFFFFFFFCuLL, v10, a3, a4, 0LL) )
        return 1;
    }
  }
  return result;
}
