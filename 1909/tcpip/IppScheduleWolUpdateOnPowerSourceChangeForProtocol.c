/*
 * XREFs of IppScheduleWolUpdateOnPowerSourceChangeForProtocol @ 0x1C00D0C14
 * Callers:
 *     TcpipPowerSettingCallback @ 0x1C00D0B60 (TcpipPowerSettingCallback.c)
 * Callees:
 *     IppDereferenceInterface @ 0x1C006AD60 (IppDereferenceInterface.c)
 *     IppGetNextInterface @ 0x1C006B650 (IppGetNextInterface.c)
 *     memset @ 0x1C00D74C0 (memset.c)
 *     McTemplateK0z @ 0x1C0136B80 (McTemplateK0z.c)
 */

volatile signed __int32 *__fastcall IppScheduleWolUpdateOnPowerSourceChangeForProtocol(__int64 a1, int a2)
{
  __int64 v3; // rsi
  __int64 *v4; // rdx
  volatile signed __int32 *result; // rax
  volatile signed __int32 *v6; // rbx
  _QWORD *PoolWithTag; // rax
  _QWORD *v8; // rdi
  __int64 v9; // [rsp+40h] [rbp+18h] BYREF

  v3 = a1;
  v4 = 0LL;
  while ( 1 )
  {
    result = (volatile signed __int32 *)IppGetNextInterface(a1, v4);
    v6 = result;
    if ( !result )
      break;
    v9 = *((_QWORD *)result + 2);
    if ( *(_DWORD *)(*((_QWORD *)result + 5) + 28LL) == 9 )
    {
      PoolWithTag = ExAllocatePoolWithTag((POOL_TYPE)512, 0x28uLL, 0x676E7049u);
      v8 = PoolWithTag;
      if ( PoolWithTag )
      {
        memset(PoolWithTag, 0, 0x28uLL);
        _InterlockedIncrement(v6 + 36);
        v8[3] = v6;
        *((_DWORD *)v8 + 8) = a2;
        v8[2] = v8 + 3;
        v8[1] = IppWolUpdateOnPowerSourceChangeWorker;
        NetioInsertWorkQueue(v6 + 60, v8);
      }
      else if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1 && (byte_1C020ACB3 & 8) != 0 )
      {
        McTemplateK0z((PMCGEN_TRACE_CONTEXT)&MICROSOFT_TCPIP_PROVIDER_Context);
      }
    }
    IppDereferenceInterface((PVOID)v6);
    v4 = &v9;
    a1 = v3;
  }
  return result;
}
