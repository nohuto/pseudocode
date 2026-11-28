/*
 * XREFs of MapViewOfFile3FromApp @ 0x1800E7CA0
 * Callers:
 *     <none>
 * Callees:
 *     CheckTokenCapability @ 0x180062E40 (CheckTokenCapability.c)
 *     MapViewOfFile3 @ 0x1800E7BC0 (MapViewOfFile3.c)
 */

PVOID __cdecl MapViewOfFile3FromApp(
        HANDLE FileMapping,
        HANDLE Process,
        PVOID BaseAddress,
        ULONG64 Offset,
        SIZE_T ViewSize,
        ULONG AllocationType,
        ULONG PageProtection,
        MEM_EXTENDED_PARAMETER *ExtendedParameters,
        ULONG ParameterCount)
{
  ULONG v9; // ebx
  ULONG v14; // ecx

  v9 = PageProtection;
  if ( (PageProtection & 0xF0) != 0 )
  {
    if ( (PageProtection & 0xC0) != 0 )
    {
LABEL_3:
      v14 = 87;
LABEL_4:
      RtlSetLastWin32Error(v14);
      return 0LL;
    }
    if ( !CheckTokenCapability(0LL, &CodeGenerationCapabilitySid, (PBOOL)&PageProtection) )
      return 0LL;
    if ( !PageProtection )
    {
      v14 = 5;
      goto LABEL_4;
    }
  }
  if ( BaseAddress && (AllocationType & 0x4000) == 0 )
    goto LABEL_3;
  return MapViewOfFile3(
           FileMapping,
           Process,
           BaseAddress,
           Offset,
           ViewSize,
           AllocationType,
           v9,
           ExtendedParameters,
           ParameterCount);
}
