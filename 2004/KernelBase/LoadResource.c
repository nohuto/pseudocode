/*
 * XREFs of LoadResource @ 0x180048A90
 * Callers:
 *     GetStringTableEntry @ 0x1800487E0 (GetStringTableEntry.c)
 * Callees:
 *     BaseSetLastNTError @ 0x18002B300 (BaseSetLastNTError.c)
 */

HGLOBAL __stdcall LoadResource(HMODULE hModule, HRSRC hResInfo)
{
  NTSTATUS v2; // eax
  NTSTATUS v4; // ecx
  PVOID Resource; // [rsp+48h] [rbp+10h] BYREF

  if ( hResInfo )
  {
    if ( !hModule )
      hModule = (HMODULE)NtCurrentPeb()->ImageBaseAddress;
    v2 = LdrAccessResource(hModule, (PIMAGE_RESOURCE_DATA_ENTRY)hResInfo, &Resource, 0LL);
    if ( v2 >= 0 )
      return Resource;
    v4 = v2;
  }
  else
  {
    v4 = -1073741811;
  }
  BaseSetLastNTError(v4);
  return 0LL;
}
