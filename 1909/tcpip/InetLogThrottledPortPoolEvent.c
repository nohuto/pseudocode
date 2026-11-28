/*
 * XREFs of InetLogThrottledPortPoolEvent @ 0x1C01BF71C
 * Callers:
 *     InetAcquirePort @ 0x1C001C7A4 (InetAcquirePort.c)
 * Callees:
 *     memset @ 0x1C00D74C0 (memset.c)
 */

void __fastcall InetLogThrottledPortPoolEvent(int a1, volatile signed __int64 *a2)
{
  signed __int64 v3; // r8
  signed __int64 v4; // rax
  volatile signed __int64 v5; // rtt
  _DWORD *ErrorLogEntry; // rax
  _DWORD *v7; // rbx

  v3 = MEMORY[0xFFFFF78000000014];
  while ( 1 )
  {
    v4 = *a2;
    if ( *a2 )
    {
      if ( v4 > v3 - 864000000000LL )
        break;
    }
    v5 = *a2;
    if ( v5 == _InterlockedCompareExchange64(a2, v3, v4) )
    {
      ErrorLogEntry = IoAllocateErrorLogEntry(TcpipDeviceObject, 0x30u);
      v7 = ErrorLogEntry;
      if ( ErrorLogEntry )
      {
        memset(ErrorLogEntry, 0, 0x30uLL);
        v7[3] = a1;
        IoWriteErrorLogEntry(v7);
      }
      return;
    }
  }
}
