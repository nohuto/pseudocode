/*
 * XREFs of InetHandleSockOptSioWakeIf @ 0x1C01BC950
 * Callers:
 *     TcpSetSockOptEndpoint @ 0x1C004C4C8 (TcpSetSockOptEndpoint.c)
 *     UdpSetSockOptEndpoint @ 0x1C004D6CC (UdpSetSockOptEndpoint.c)
 * Callees:
 *     InetWakeAcquirePort @ 0x1C00B09C4 (InetWakeAcquirePort.c)
 *     _guard_dispatch_icall_nop @ 0x1C00E5800 (_guard_dispatch_icall_nop.c)
 *     memset @ 0x1C00E5B80 (memset.c)
 *     InetFindAndReferenceNlInterfaceAf @ 0x1C01BAED0 (InetFindAndReferenceNlInterfaceAf.c)
 *     InetWakeReleasePort @ 0x1C01BCAE4 (InetWakeReleasePort.c)
 */

__int64 __fastcall InetHandleSockOptSioWakeIf(
        __int64 a1,
        unsigned __int64 a2,
        __int64 a3,
        __int64 a4,
        __int64 a5,
        char a6,
        __int64 a7)
{
  unsigned int v10; // ebx
  __int64 v11; // rax
  __int64 v12; // rsi
  __int64 v13; // rcx
  unsigned int v14; // eax
  __int64 v15; // rax
  _QWORD v17[6]; // [rsp+30h] [rbp-38h] BYREF

  if ( a2 >= 0xC )
  {
    if ( a6 )
    {
      return (unsigned int)-1073741811;
    }
    else
    {
      v11 = InetFindAndReferenceNlInterfaceAf(a3, a5, *(_DWORD *)(a1 + 8));
      v12 = v11;
      if ( v11 )
      {
        v13 = *(unsigned __int16 *)(a1 + 4);
        if ( *(_DWORD *)a1 == 1 )
          v14 = InetWakeAcquirePort(v13, a3, a4, v11, a7);
        else
          v14 = InetWakeReleasePort(v13, a3, a4, v11, a7);
        v10 = v14;
        memset(v17, 0, 0x28uLL);
        v17[0] = *(_QWORD *)(a3 + 40);
        v15 = *(_QWORD *)(a3 + 48);
        v17[3] = v12;
        (*(void (__fastcall **)(_QWORD *))(v15 + 216))(v17);
      }
      else
      {
        return (unsigned int)-1073741275;
      }
    }
  }
  else
  {
    return (unsigned int)-1073741306;
  }
  return v10;
}
