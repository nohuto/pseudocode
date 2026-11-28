/*
 * XREFs of MapViewOfFile3 @ 0x1800FCB00
 * Callers:
 *     MapViewOfFile3FromApp @ 0x1800FCBF0 (MapViewOfFile3FromApp.c)
 * Callees:
 *     BaseSetLastNTError @ 0x18002ECD0 (BaseSetLastNTError.c)
 */

PVOID __cdecl MapViewOfFile3(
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
  int v11; // eax
  ULONG v12; // ecx
  MEM_EXTENDED_PARAMETER *v13; // rdx
  __int64 v14; // rdx
  LARGE_INTEGER SectionOffset; // [rsp+50h] [rbp-18h] BYREF
  PVOID BaseAddressa; // [rsp+80h] [rbp+18h] BYREF

  BaseAddressa = BaseAddress;
  if ( (AllocationType & 0xDF6F9FFF) != 0 )
  {
LABEL_2:
    v11 = -1073741811;
LABEL_11:
    BaseSetLastNTError(v11);
    return 0LL;
  }
  if ( ExtendedParameters )
  {
    v12 = 0;
    if ( ParameterCount )
    {
      v13 = ExtendedParameters;
      while ( (unsigned __int64)*(_BYTE *)&v13->0 - 1 <= 1 )
      {
        ++v12;
        ++v13;
        if ( v12 >= ParameterCount )
          goto LABEL_8;
      }
      goto LABEL_2;
    }
  }
LABEL_8:
  v14 = -1LL;
  if ( Process )
    v14 = (__int64)Process;
  SectionOffset.QuadPart = Offset;
  v11 = NtMapViewOfSectionEx(
          FileMapping,
          (HANDLE)v14,
          &BaseAddressa,
          &SectionOffset,
          &ViewSize,
          AllocationType,
          PageProtection,
          ExtendedParameters,
          ParameterCount);
  if ( v11 < 0 )
    goto LABEL_11;
  return BaseAddressa;
}
