/*
 * XREFs of SetErrorMode @ 0x180015E40
 * Callers:
 *     GetLongPathNameW @ 0x180013030 (GetLongPathNameW.c)
 *     GetFileVersionInfoExW @ 0x1800155B0 (GetFileVersionInfoExW.c)
 *     GetFileVersionInfoSizeExW @ 0x1800157F0 (GetFileVersionInfoSizeExW.c)
 *     PathFileExistsW @ 0x180015960 (PathFileExistsW.c)
 *     GetShortPathNameW @ 0x1800159C0 (GetShortPathNameW.c)
 *     PathFileExistsA @ 0x1800894B0 (PathFileExistsA.c)
 *     LoadCodePageAsDLL @ 0x1800CAE20 (LoadCodePageAsDLL.c)
 * Callees:
 *     GetErrorMode @ 0x180015EB0 (GetErrorMode.c)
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
