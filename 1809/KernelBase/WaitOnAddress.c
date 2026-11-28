/*
 * XREFs of WaitOnAddress @ 0x18007E190
 * Callers:
 *     <none>
 * Callees:
 *     BaseSetLastNTError @ 0x18002A990 (BaseSetLastNTError.c)
 *     BaseFormatTimeOut @ 0x18007E238 (BaseFormatTimeOut.c)
 */

BOOL __stdcall WaitOnAddress(volatile void *Address, PVOID CompareAddress, SIZE_T AddressSize, DWORD dwMilliseconds)
{
  LARGE_INTEGER *v5; // rax
  SIZE_T v6; // r10
  PVOID v7; // r11
  NTSTATUS v8; // eax
  int v9; // ebx
  BOOL result; // eax
  _BYTE v11[24]; // [rsp+20h] [rbp-18h] BYREF

  v5 = (LARGE_INTEGER *)BaseFormatTimeOut(v11, dwMilliseconds);
  v8 = RtlWaitOnAddress((void *)Address, v7, v6, v5);
  v9 = v8;
  result = 1;
  if ( v8 )
  {
    BaseSetLastNTError(v8);
    if ( v9 < 0 || v9 == 258 )
      return 0;
  }
  return result;
}
