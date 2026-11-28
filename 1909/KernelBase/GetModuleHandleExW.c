/*
 * XREFs of GetModuleHandleExW @ 0x1800640D0
 * Callers:
 *     ?GetModuleInformation@details@wil@@YA_NPEAXPEAIPEAD_K@Z @ 0x1800C1894 (-GetModuleInformation@details@wil@@YA_NPEAXPEAIPEAD_K@Z.c)
 *     ?CheckIfRepairNeeded@ZuneMusicRepairer@@CAJPEBGPEA_N@Z @ 0x1800E7BF4 (-CheckIfRepairNeeded@ZuneMusicRepairer@@CAJPEBGPEA_N@Z.c)
 * Callees:
 *     BaseSetLastNTError @ 0x18002EEB0 (BaseSetLastNTError.c)
 */

BOOL __stdcall GetModuleHandleExW(DWORD dwFlags, LPCWSTR lpModuleName, HMODULE *phModule)
{
  BOOL v3; // ebx
  char v6; // si
  int v7; // ecx
  int v8; // ecx
  HMODULE v9; // rax
  int DllHandle; // edi
  NTSTATUS v12; // ecx
  _UNICODE_STRING DestinationString; // [rsp+20h] [rbp-18h] BYREF
  PVOID BaseOfImage; // [rsp+50h] [rbp+18h] BYREF

  v3 = 0;
  v6 = dwFlags;
  if ( phModule )
    *phModule = 0LL;
  if ( (dwFlags & 0xFFFFFFF8) != 0 || (v7 = 3, (v6 & 3) == 3) || !lpModuleName && (v6 & 4) != 0 )
  {
    v12 = -1073741585;
LABEL_24:
    BaseSetLastNTError(v12);
    v7 = 1;
    goto LABEL_9;
  }
  if ( !phModule )
  {
    v12 = -1073741584;
    goto LABEL_24;
  }
  if ( !lpModuleName )
  {
    *phModule = (HMODULE)NtCurrentPeb()->ImageBaseAddress;
    v7 = 2;
  }
LABEL_9:
  v8 = v7 - 2;
  if ( !v8 )
    return 1;
  if ( v8 == 1 )
  {
    if ( (v6 & 4) != 0 )
    {
      v9 = (HMODULE)RtlPcToFileHeader((PVOID)lpModuleName, &BaseOfImage);
      BaseOfImage = v9;
      if ( v9 )
      {
        DllHandle = 0;
        goto LABEL_14;
      }
      DllHandle = -1073741515;
    }
    else
    {
      RtlInitUnicodeString(&DestinationString, lpModuleName);
      DllHandle = LdrGetDllHandle(0LL, 0LL, &DestinationString, &BaseOfImage);
      if ( DllHandle >= 0 )
      {
        v9 = (HMODULE)BaseOfImage;
LABEL_14:
        if ( (v6 & 2) == 0 )
        {
          DllHandle = LdrAddRefDll(v6 & 1, v9);
          v9 = (HMODULE)BaseOfImage;
        }
        if ( DllHandle >= 0 )
          goto LABEL_17;
      }
    }
    BaseSetLastNTError(DllHandle);
    v9 = 0LL;
LABEL_17:
    if ( phModule )
      *phModule = v9;
    return DllHandle >= 0;
  }
  return v3;
}
