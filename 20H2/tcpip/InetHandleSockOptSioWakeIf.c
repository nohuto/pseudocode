/*
 * XREFs of InetHandleSockOptSioWakeIf @ 0x1C01BA914
 * Callers:
 *     UdpSetSockOptEndpoint @ 0x1C006C2C4 (UdpSetSockOptEndpoint.c)
 *     TcpSetSockOptEndpoint @ 0x1C006CB88 (TcpSetSockOptEndpoint.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C00A83F0 (_guard_dispatch_icall_nop.c)
 *     InetFindAndReferenceNlInterfaceAf @ 0x1C00F5930 (InetFindAndReferenceNlInterfaceAf.c)
 *     InetWakeAcquirePort @ 0x1C01BA9F8 (InetWakeAcquirePort.c)
 *     InetWakeReleasePort @ 0x1C01BAFB8 (InetWakeReleasePort.c)
 */

__int64 __fastcall InetHandleSockOptSioWakeIf(
        __int64 a1,
        unsigned __int64 a2,
        __int64 a3,
        int a4,
        __int64 a5,
        char a6,
        __int64 a7)
{
  unsigned int v10; // ebx
  __int64 v11; // rax
  __int64 v12; // rsi
  int v13; // ecx
  unsigned int v14; // eax
  __int64 v15; // rax
  __int64 v16; // rax
  __int64 v18; // [rsp+30h] [rbp-38h] BYREF
  __int128 v19; // [rsp+38h] [rbp-30h]
  __int64 v20; // [rsp+48h] [rbp-20h]
  __int64 v21; // [rsp+50h] [rbp-18h]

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
        v15 = *(_QWORD *)(a3 + 40);
        v21 = 0LL;
        v18 = v15;
        v16 = *(_QWORD *)(a3 + 48);
        v19 = 0LL;
        v20 = v12;
        (*(void (__fastcall **)(__int64 *))(v16 + 208))(&v18);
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
