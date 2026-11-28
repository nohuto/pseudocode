/*
 * XREFs of InetHandleSockOptSioWakeIf @ 0x1C01C00D0
 * Callers:
 *     TcpSetSockOptEndpoint @ 0x1C00192E8 (TcpSetSockOptEndpoint.c)
 *     UdpSetSockOptEndpoint @ 0x1C001A5AC (UdpSetSockOptEndpoint.c)
 * Callees:
 *     InetWakeAcquirePort @ 0x1C0093478 (InetWakeAcquirePort.c)
 *     _guard_dispatch_icall_nop @ 0x1C00D7140 (_guard_dispatch_icall_nop.c)
 *     InetFindAndReferenceNlInterfaceAf @ 0x1C01BE97C (InetFindAndReferenceNlInterfaceAf.c)
 *     InetWakeReleasePort @ 0x1C01C0268 (InetWakeReleasePort.c)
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
        (*(void (__fastcall **)(__int64 *))(v16 + 216))(&v18);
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
