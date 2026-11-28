/*
 * XREFs of UnmapViewOfFile2 @ 0x18006A690
 * Callers:
 *     MakeNamedLocaleHashNode @ 0x180017B10 (MakeNamedLocaleHashNode.c)
 *     OutputDebugStringA @ 0x180043BA0 (OutputDebugStringA.c)
 *     UnmapViewOfFileEx @ 0x18006A670 (UnmapViewOfFileEx.c)
 *     GetFileVersionInfoByHandle @ 0x180089A90 (GetFileVersionInfoByHandle.c)
 * Callees:
 *     BaseSetLastNTError @ 0x18002EEB0 (BaseSetLastNTError.c)
 */

BOOL __stdcall UnmapViewOfFile2(HANDLE Process, PVOID BaseAddress, ULONG UnmapFlags)
{
  NTSTATUS v6; // eax
  int v7; // ebx

  if ( (UnmapFlags & 0xFFFFFFFC) != 0 )
  {
    v7 = -1073741811;
  }
  else
  {
    v6 = NtUnmapViewOfSectionEx(Process, BaseAddress, UnmapFlags);
    v7 = v6;
    if ( v6 >= 0 )
      return 1;
    if ( v6 == -1073741755 )
    {
      if ( Process != (HANDLE)-1LL || !RtlFlushSecureMemoryCache(BaseAddress, 0LL) )
        goto LABEL_10;
      v7 = NtUnmapViewOfSectionEx((HANDLE)0xFFFFFFFFFFFFFFFFLL, BaseAddress, UnmapFlags);
    }
    if ( v7 >= 0 )
      return 1;
  }
LABEL_10:
  BaseSetLastNTError(v7);
  return 0;
}
