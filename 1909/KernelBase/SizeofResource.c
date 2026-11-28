/*
 * XREFs of SizeofResource @ 0x18001F070
 * Callers:
 *     GetStringTableEntry @ 0x18001EA80 (GetStringTableEntry.c)
 * Callees:
 *     BaseSetLastNTError @ 0x18002EEB0 (BaseSetLastNTError.c)
 */

DWORD __stdcall SizeofResource(HMODULE hModule, HRSRC hResInfo)
{
  NTSTATUS v2; // eax
  __int64 v4; // rcx
  ULONG Size; // [rsp+48h] [rbp+10h] BYREF

  if ( hResInfo )
  {
    if ( !hModule )
      hModule = (HMODULE)NtCurrentPeb()->ImageBaseAddress;
    v2 = LdrAccessResource(hModule, (PIMAGE_RESOURCE_DATA_ENTRY)hResInfo, 0LL, &Size);
    if ( v2 >= 0 )
      return Size;
    v4 = (unsigned int)v2;
  }
  else
  {
    v4 = 3221225485LL;
  }
  BaseSetLastNTError(v4);
  return 0;
}
