/*
 * XREFs of CopyFile2 @ 0x180047D60
 * Callers:
 *     <none>
 * Callees:
 *     CloseHandle @ 0x180034F30 (CloseHandle.c)
 *     GetLastError @ 0x18003A280 (GetLastError.c)
 *     BasepCopyFileExW @ 0x180049130 (BasepCopyFileExW.c)
 */

HRESULT __stdcall CopyFile2(
        PCWSTR pwszExistingFileName,
        PCWSTR pwszNewFileName,
        COPYFILE2_EXTENDED_PARAMETERS *pExtendedParameters)
{
  int v3; // r13d
  HRESULT v4; // ebx
  HRESULT LastError; // edi
  DWORD dwCopyFlags; // esi
  BOOL *pfCancel; // r15
  PVOID pvCallbackContext; // r12
  HANDLE CurrentTransaction; // r14
  int v10; // esi
  __int64 v12; // [rsp+68h] [rbp-50h] BYREF
  PCOPYFILE2_PROGRESS_ROUTINE pProgressRoutine; // [rsp+70h] [rbp-48h]
  int v14; // [rsp+C0h] [rbp+8h]
  HANDLE hObject; // [rsp+D0h] [rbp+18h] BYREF
  HANDLE v16; // [rsp+D8h] [rbp+20h] BYREF

  v14 = (int)pwszExistingFileName;
  v3 = (int)pwszNewFileName;
  v4 = 0;
  hObject = (HANDLE)-1LL;
  v16 = (HANDLE)-1LL;
  LastError = 0;
  dwCopyFlags = 0;
  pfCancel = 0LL;
  v12 = 0LL;
  pProgressRoutine = 0LL;
  LODWORD(pvCallbackContext) = 0;
  if ( pExtendedParameters )
  {
    if ( pExtendedParameters->dwSize != 32 )
      return -2147024809;
    v12 = 0LL;
    pProgressRoutine = pExtendedParameters->pProgressRoutine;
    pvCallbackContext = pExtendedParameters->pvCallbackContext;
    pfCancel = pExtendedParameters->pfCancel;
    dwCopyFlags = pExtendedParameters->dwCopyFlags;
  }
  if ( (dwCopyFlags & 0xFE000000) != 0 )
    return -2147024809;
  CurrentTransaction = RtlGetCurrentTransaction();
  RtlSetCurrentTransaction(0LL);
  v10 = BasepCopyFileExW(
          v14,
          v3,
          (unsigned int)&v12,
          (_DWORD)pvCallbackContext,
          (__int64)pfCancel,
          0LL,
          0LL,
          dwCopyFlags & 0xC4780F,
          dwCopyFlags & 0x13B87F0,
          (__int64)&v16,
          (__int64)&hObject,
          (__int64)CurrentTransaction);
  if ( !v10 )
    LastError = GetLastError();
  RtlSetCurrentTransaction(CurrentTransaction);
  if ( hObject != (HANDLE)-1LL )
    CloseHandle(hObject);
  if ( v16 != (HANDLE)-1LL )
    CloseHandle(v16);
  if ( !v10 )
  {
    if ( LastError > 0 )
      return (unsigned __int16)LastError | 0x80070000;
    else
      return LastError;
  }
  return v4;
}
