/*
 * XREFs of TcpipPcwStartup @ 0x1C02382AC
 * Callers:
 *     DriverEntry @ 0x1C0238078 (DriverEntry.c)
 * Callees:
 *     memset @ 0x1C0095440 (memset.c)
 *     TcpipPcwCleanup @ 0x1C02091C4 (TcpipPcwCleanup.c)
 */

__int64 TcpipPcwStartup()
{
  ULONG MaximumProcessorCount; // eax
  NTSTATUS v1; // ebx
  ULONG v3; // eax
  PVOID PoolWithTag; // rax
  NTSTATUS v5; // eax
  char v6; // cl
  int v7; // [rsp+20h] [rbp-48h] BYREF
  const wchar_t *v8; // [rsp+28h] [rbp-40h]
  struct _PCW_REGISTRATION_INFORMATION Info; // [rsp+30h] [rbp-38h] BYREF

  MaximumProcessorCount = KeQueryMaximumProcessorCountEx(0xFFFFu);
  TcpipGlobalCounters = ExAllocatePoolWithTag((POOL_TYPE)512, (unsigned __int64)MaximumProcessorCount << 7, 0x77637054u);
  if ( TcpipGlobalCounters
    && (v3 = KeQueryMaximumProcessorCountEx(0xFFFFu),
        memset(TcpipGlobalCounters, 0, (unsigned __int64)v3 << 7),
        PoolWithTag = ExAllocatePoolWithTag((POOL_TYPE)512, 0x80uLL, 0x77637054u),
        (TcpipGlobalInterlockedCounters = PoolWithTag) != 0LL) )
  {
    memset(PoolWithTag, 0, 0x80uLL);
    v7 = 3932218;
    v8 = L"TCPIP Performance Diagnostics";
    memset(&Info, 0, sizeof(Info));
    Info.CallbackContext = 0LL;
    Info.Counters = (PPCW_COUNTER_DESCRIPTOR)&`TcpipPcwRegisterGlobal'::`2'::Descriptors;
    Info.CounterCount = 23;
    Info.Callback = (PPCW_CALLBACK)TcpipPcwGlobalCallback;
    Info.Name = (PCUNICODE_STRING)&v7;
    Info.Version = 256;
    v5 = PcwRegister(&TcpipPcwGlobal, &Info);
    v6 = byte_1C01ED6C9;
    v7 = 5242958;
    if ( v5 >= 0 )
      v6 = 1;
    v8 = L"TCPIP Performance Diagnostics (Per-CPU)";
    byte_1C01ED6C9 = v6;
    memset(&Info, 0, sizeof(Info));
    Info.CallbackContext = 0LL;
    Info.Counters = (PPCW_COUNTER_DESCRIPTOR)&`TcpipPcwRegisterPerCpu'::`2'::Descriptors;
    Info.Version = 256;
    Info.Callback = (PPCW_CALLBACK)TcpipPcwPerCpuCallback;
    Info.CounterCount = 1;
    Info.Name = (PCUNICODE_STRING)&v7;
    v1 = PcwRegister(&TcpipPcwPerCpu, &Info);
    if ( v1 >= 0 )
    {
      byte_1C01ED6C8 = 1;
      return (unsigned int)v1;
    }
  }
  else
  {
    v1 = -1073741670;
  }
  TcpipPcwCleanup();
  return (unsigned int)v1;
}
