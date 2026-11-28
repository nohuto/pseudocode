/*
 * XREFs of MapViewOfFileFromApp @ 0x1801071A0
 * Callers:
 *     <none>
 * Callees:
 *     MapViewOfFileExNuma @ 0x180064620 (MapViewOfFileExNuma.c)
 *     CheckTokenCapability @ 0x180072930 (CheckTokenCapability.c)
 */

PVOID __cdecl MapViewOfFileFromApp(
        HANDLE hFileMappingObject,
        ULONG DesiredAccess,
        ULONG64 FileOffset,
        SIZE_T NumberOfBytesToMap)
{
  ULONG v8; // ecx
  BOOL HasCapability; // [rsp+58h] [rbp+10h] BYREF

  if ( (DesiredAccess & 0x20) != 0 )
  {
    if ( (DesiredAccess & 3) != 0 )
    {
      v8 = 87;
LABEL_4:
      RtlSetLastWin32Error(v8);
      return 0LL;
    }
    if ( !CheckTokenCapability(0LL, &CodeGenerationCapabilitySid, &HasCapability) )
      return 0LL;
    if ( !HasCapability )
    {
      v8 = 5;
      goto LABEL_4;
    }
  }
  return MapViewOfFileExNuma(
           hFileMappingObject,
           DesiredAccess,
           HIDWORD(FileOffset),
           FileOffset,
           NumberOfBytesToMap,
           0LL,
           0xFFFFFFFF);
}
