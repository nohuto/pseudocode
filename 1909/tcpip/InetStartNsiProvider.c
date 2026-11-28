/*
 * XREFs of InetStartNsiProvider @ 0x1C00D137C
 * Callers:
 *     TcpStartConfigModule @ 0x1C00D1280 (TcpStartConfigModule.c)
 *     UdpStartConfigModule @ 0x1C00D1300 (UdpStartConfigModule.c)
 *     RawStartConfigModule @ 0x1C00D1340 (RawStartConfigModule.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall InetStartNsiProvider(__int64 a1, __int64 a2)
{
  struct _NPI_PROVIDER_CHARACTERISTICS *v2; // rdi
  __int64 v3; // rsi
  __int64 v4; // rax
  PDEVICE_OBJECT v6; // r8
  int v7; // ebp
  NTSTATUS v8; // edi

  v2 = (struct _NPI_PROVIDER_CHARACTERISTICS *)(a1 + 256);
  v3 = a1 + 816;
  v4 = *(_QWORD *)(a1 + 8);
  v6 = TcpipDriverObject;
  *(_OWORD *)(a1 + 256) = InetNsiProviderNotify;
  *(_QWORD *)(a1 + 344) = a2;
  *(_OWORD *)(a1 + 272) = *(_OWORD *)off_1C01CA550;
  *(_OWORD *)(a1 + 288) = unk_1C01CA560;
  *(_OWORD *)(a1 + 304) = xmmword_1C01CA570;
  *(_QWORD *)(a1 + 320) = 0LL;
  *(_QWORD *)(a1 + 304) = v4;
  v7 = NetioInitializeWorkQueue(a1 + 816, IppInterfaceDelayedWorker, v6, 0LL);
  if ( v7 < 0 )
  {
    NetioShutdownWorkQueue(v3);
    return (unsigned int)v7;
  }
  else
  {
    v8 = NmrRegisterProvider(v2, v2, (PHANDLE)(a1 + 328));
    if ( v8 < 0 )
      NetioShutdownWorkQueue(v3);
    else
      _InterlockedIncrement((volatile signed __int32 *)a1);
    return (unsigned int)v8;
  }
}
