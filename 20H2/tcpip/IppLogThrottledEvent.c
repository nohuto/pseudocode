/*
 * XREFs of IppLogThrottledEvent @ 0x1C01684E8
 * Callers:
 *     IppReassemblyFindLocation @ 0x1C0178F10 (IppReassemblyFindLocation.c)
 * Callees:
 *     <none>
 */

void __fastcall IppLogThrottledEvent(__int64 a1, __int64 a2, volatile signed __int64 *a3)
{
  signed __int64 v3; // rcx
  signed __int64 v4; // rax
  volatile signed __int64 v5; // rtt
  _OWORD *ErrorLogEntry; // rax

  v3 = MEMORY[0xFFFFF78000000014];
  while ( 1 )
  {
    v4 = *a3;
    if ( *a3 )
    {
      if ( v4 > v3 - 864000000000LL )
        break;
    }
    v5 = *a3;
    if ( v5 == _InterlockedCompareExchange64(a3, v3, v4) )
    {
      ErrorLogEntry = IoAllocateErrorLogEntry(IppDeviceObject, 0x30u);
      if ( ErrorLogEntry )
      {
        *ErrorLogEntry = 0LL;
        ErrorLogEntry[1] = 0LL;
        ErrorLogEntry[2] = 0LL;
        *((_DWORD *)ErrorLogEntry + 3) = -2147479442;
        IoWriteErrorLogEntry(ErrorLogEntry);
      }
      return;
    }
  }
}
