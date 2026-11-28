/*
 * XREFs of SetErrorMode @ 0x18001B650
 * Callers:
 *     GetLongPathNameW @ 0x180019090 (GetLongPathNameW.c)
 *     PathFileExistsW @ 0x18001ADC0 (PathFileExistsW.c)
 *     GetShortPathNameW @ 0x18001AE20 (GetShortPathNameW.c)
 *     GetFileVersionInfoExW @ 0x18001B290 (GetFileVersionInfoExW.c)
 *     GetFileVersionInfoSizeExW @ 0x18001B4E0 (GetFileVersionInfoSizeExW.c)
 *     LoadCodePageAsDLL @ 0x1800B5328 (LoadCodePageAsDLL.c)
 *     PathFileExistsA @ 0x1800BF4F0 (PathFileExistsA.c)
 * Callees:
 *     GetErrorMode @ 0x18001B6B0 (GetErrorMode.c)
 */

UINT __stdcall SetErrorMode(UINT uMode)
{
  UINT ErrorMode; // eax
  UINT v3; // edi
  UINT v4; // ebx
  int ProcessInformation; // [rsp+30h] [rbp+8h] BYREF

  ErrorMode = GetErrorMode();
  v3 = ErrorMode;
  if ( (uMode & 1) != 0 )
    v4 = uMode & 0xFFFFFFFE;
  else
    v4 = uMode | 1;
  ProcessInformation = v4 | ErrorMode & 4;
  NtSetInformationProcess((HANDLE)0xFFFFFFFFFFFFFFFFLL, ProcessDefaultHardErrorMode, &ProcessInformation, 4u);
  return v3;
}
