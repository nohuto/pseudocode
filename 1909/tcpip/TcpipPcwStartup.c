/*
 * XREFs of TcpipPcwStartup @ 0x1C025E080
 * Callers:
 *     DriverEntry @ 0x1C025E2DC (DriverEntry.c)
 * Callees:
 *     memset @ 0x1C00D74C0 (memset.c)
 *     TcpipPcwCleanup @ 0x1C022F714 (TcpipPcwCleanup.c)
 */

__int64 TcpipPcwStartup()
{
  ULONG MaximumProcessorCount; // eax
  ULONG v1; // eax
  PVOID PoolWithTag; // rax
  NTSTATUS v3; // eax
  char v4; // cl
  NTSTATUS v5; // ebx
  __int64 v7; // [rsp+20h] [rbp-48h] BYREF
  const wchar_t *v8; // [rsp+28h] [rbp-40h]
  struct _PCW_REGISTRATION_INFORMATION Info; // [rsp+30h] [rbp-38h] BYREF

  MaximumProcessorCount = KeQueryMaximumProcessorCountEx(0xFFFFu);
  TcpipGlobalCounters = ExAllocatePoolWithTag((POOL_TYPE)512, 192LL * MaximumProcessorCount, 0x77637054u);
  if ( !TcpipGlobalCounters
    || (v1 = KeQueryMaximumProcessorCountEx(0xFFFFu),
        memset(TcpipGlobalCounters, 0, 192LL * v1),
        PoolWithTag = ExAllocatePoolWithTag((POOL_TYPE)512, 0xC0uLL, 0x77637054u),
        (TcpipGlobalInterlockedCounters = PoolWithTag) == 0LL) )
  {
    v5 = -1073741670;
LABEL_8:
    TcpipPcwCleanup();
    return (unsigned int)v5;
  }
  memset(PoolWithTag, 0, 0xC0uLL);
  *(&Info.Version + 1) = 0;
  *(&Info.CounterCount + 1) = 0;
  Info.CallbackContext = 0LL;
  v8 = L"TCPIP Performance Diagnostics";
  v7 = 3932218LL;
  Info.Counters = (PPCW_COUNTER_DESCRIPTOR)&`TcpipPcwRegisterGlobal'::`2'::Descriptors;
  Info.Callback = (PPCW_CALLBACK)TcpipPcwGlobalCallback;
  Info.Name = (PCUNICODE_STRING)&v7;
  Info.Version = 256;
  Info.CounterCount = 31;
  v3 = PcwRegister(&TcpipPcwGlobal, &Info);
  v4 = byte_1C020B181;
  v7 = 5242958LL;
  Info.Version = 256;
  v8 = L"TCPIP Performance Diagnostics (Per-CPU)";
  if ( v3 >= 0 )
    v4 = 1;
  Info.CounterCount = 1;
  *(&Info.Version + 1) = 0;
  *(&Info.CounterCount + 1) = 0;
  Info.CallbackContext = 0LL;
  Info.Counters = (PPCW_COUNTER_DESCRIPTOR)&`TcpipPcwRegisterPerCpu'::`2'::Descriptors;
  Info.Callback = (PPCW_CALLBACK)TcpipPcwPerCpuCallback;
  byte_1C020B181 = v4;
  Info.Name = (PCUNICODE_STRING)&v7;
  v5 = PcwRegister(&TcpipPcwPerCpu, &Info);
  if ( v5 < 0 )
    goto LABEL_8;
  byte_1C020B180 = 1;
  return (unsigned int)v5;
}
