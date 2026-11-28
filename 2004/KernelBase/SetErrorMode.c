/*
 * XREFs of SetErrorMode @ 0x180017530
 * Callers:
 *     GetLongPathNameW @ 0x180014060 (GetLongPathNameW.c)
 *     GetFileVersionInfoExW @ 0x1800169B0 (GetFileVersionInfoExW.c)
 *     GetFileVersionInfoSizeExW @ 0x180016BF0 (GetFileVersionInfoSizeExW.c)
 *     PathFileExistsW @ 0x180016D30 (PathFileExistsW.c)
 *     GetShortPathNameW @ 0x180016D90 (GetShortPathNameW.c)
 *     PathFileExistsA @ 0x18008BDB0 (PathFileExistsA.c)
 *     LoadCodePageAsDLL @ 0x1800D21C4 (LoadCodePageAsDLL.c)
 * Callees:
 *     GetErrorMode @ 0x1800175A0 (GetErrorMode.c)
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
