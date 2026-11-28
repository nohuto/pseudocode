/*
 * XREFs of SetErrorMode @ 0x180014A20
 * Callers:
 *     GetLongPathNameW @ 0x180012E10 (GetLongPathNameW.c)
 *     GetShortPathNameW @ 0x1800141B0 (GetShortPathNameW.c)
 *     PathFileExistsW @ 0x180014630 (PathFileExistsW.c)
 *     GetFileVersionInfoExW @ 0x180014690 (GetFileVersionInfoExW.c)
 *     GetFileVersionInfoSizeExW @ 0x1800148E0 (GetFileVersionInfoSizeExW.c)
 *     PathFileExistsA @ 0x1800889F0 (PathFileExistsA.c)
 *     LoadCodePageAsDLL @ 0x1800CC124 (LoadCodePageAsDLL.c)
 * Callees:
 *     GetErrorMode @ 0x180014A90 (GetErrorMode.c)
 */

UINT __stdcall SetErrorMode(UINT uMode)
{
  UINT ErrorMode; // eax
  char v3; // r8
  UINT v4; // edx
  UINT v5; // ebx
  UINT v6; // edi
  int ProcessInformation; // [rsp+30h] [rbp+8h] BYREF

  ErrorMode = GetErrorMode();
  v3 = uMode;
  v4 = uMode | 1;
  v5 = uMode & 0xFFFFFFFE;
  if ( (v3 & 1) == 0 )
    v5 = v4;
  v6 = ErrorMode;
  ProcessInformation = ErrorMode & 4 | v5;
  NtSetInformationProcess((HANDLE)0xFFFFFFFFFFFFFFFFLL, ProcessDefaultHardErrorMode, &ProcessInformation, 4u);
  return v6;
}
