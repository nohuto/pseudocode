/*
 * XREFs of MapViewOfFileFromApp @ 0x180008F40
 * Callers:
 *     <none>
 * Callees:
 *     MapViewOfFileExNuma @ 0x180063B40 (MapViewOfFileExNuma.c)
 *     CheckTokenCapability @ 0x1800723D0 (CheckTokenCapability.c)
 */

PVOID __cdecl MapViewOfFileFromApp(
        HANDLE hFileMappingObject,
        ULONG DesiredAccess,
        ULONG64 FileOffset,
        SIZE_T NumberOfBytesToMap)
{
  ULONG v9; // ecx
  BOOL HasCapability; // [rsp+58h] [rbp+10h] BYREF

  if ( (DesiredAccess & 0x20) == 0 )
    return MapViewOfFileExNuma(
             hFileMappingObject,
             DesiredAccess,
             HIDWORD(FileOffset),
             FileOffset,
             NumberOfBytesToMap,
             0LL,
             0xFFFFFFFF);
  if ( (DesiredAccess & 3) != 0 )
  {
    v9 = 87;
  }
  else
  {
    if ( !CheckTokenCapability(0LL, &CodeGenerationCapabilitySid, &HasCapability) )
      return 0LL;
    if ( HasCapability )
      return MapViewOfFileExNuma(
               hFileMappingObject,
               DesiredAccess,
               HIDWORD(FileOffset),
               FileOffset,
               NumberOfBytesToMap,
               0LL,
               0xFFFFFFFF);
    v9 = 5;
  }
  RtlSetLastWin32Error(v9);
  return 0LL;
}
