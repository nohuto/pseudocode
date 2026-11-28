/*
 * XREFs of GetSystemLeapSecondInformation @ 0x180105810
 * Callers:
 *     <none>
 * Callees:
 *     BaseSetLastNTError @ 0x18002AEF0 (BaseSetLastNTError.c)
 */

BOOL __cdecl GetSystemLeapSecondInformation(PBOOL Enabled, PDWORD Flags)
{
  int v4; // eax
  BOOL v5; // ebx
  unsigned __int8 SystemInformation; // [rsp+40h] [rbp+18h] BYREF
  DWORD v8; // [rsp+44h] [rbp+1Ch]

  v4 = NtQuerySystemInformation(SystemLeapSecondInformation, &SystemInformation, 8u, 0LL);
  v5 = 0;
  if ( v4 >= 0 )
  {
    v5 = 1;
    *Enabled = SystemInformation;
    *Flags = v8;
  }
  else
  {
    BaseSetLastNTError(v4);
  }
  return v5;
}
