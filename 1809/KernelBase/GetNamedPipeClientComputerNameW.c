/*
 * XREFs of GetNamedPipeClientComputerNameW @ 0x18001A1E0
 * Callers:
 *     <none>
 * Callees:
 *     GetNamedPipeAttribute @ 0x18001A240 (GetNamedPipeAttribute.c)
 *     GetLastError @ 0x18001D550 (GetLastError.c)
 */

BOOL __stdcall GetNamedPipeClientComputerNameW(HANDLE Pipe, LPWSTR ClientComputerName, ULONG ClientComputerNameLength)
{
  int NamedPipeAttribute; // ebx
  __int64 v5; // [rsp+58h] [rbp+20h] BYREF

  v5 = ClientComputerNameLength;
  NamedPipeAttribute = GetNamedPipeAttribute(Pipe, (__int64)&v5);
  if ( !NamedPipeAttribute && GetLastError() == 1168 )
    RtlSetLastWin32Error(0xE5u);
  return NamedPipeAttribute;
}
