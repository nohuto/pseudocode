/*
 * XREFs of LoadResource @ 0x18001ED40
 * Callers:
 *     GetStringTableEntry @ 0x18001EA90 (GetStringTableEntry.c)
 * Callees:
 *     BaseSetLastNTError @ 0x18002ECD0 (BaseSetLastNTError.c)
 */

HGLOBAL __stdcall LoadResource(HMODULE hModule, HRSRC hResInfo)
{
  NTSTATUS v2; // eax
  __int64 v4; // rcx
  PVOID Resource; // [rsp+48h] [rbp+10h] BYREF

  if ( hResInfo )
  {
    if ( !hModule )
      hModule = (HMODULE)NtCurrentPeb()->ImageBaseAddress;
    v2 = LdrAccessResource(hModule, (PIMAGE_RESOURCE_DATA_ENTRY)hResInfo, &Resource, 0LL);
    if ( v2 >= 0 )
      return Resource;
    v4 = (unsigned int)v2;
  }
  else
  {
    v4 = 3221225485LL;
  }
  BaseSetLastNTError(v4);
  return 0LL;
}
