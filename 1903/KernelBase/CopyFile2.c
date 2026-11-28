/*
 * XREFs of CopyFile2 @ 0x1800815A0
 * Callers:
 *     <none>
 * Callees:
 *     CloseHandle @ 0x18002DCC0 (CloseHandle.c)
 *     GetLastError @ 0x180043AA0 (GetLastError.c)
 *     BasepCopyFileExW @ 0x1800468B0 (BasepCopyFileExW.c)
 */

HRESULT __stdcall CopyFile2(
        PCWSTR pwszExistingFileName,
        PCWSTR pwszNewFileName,
        COPYFILE2_EXTENDED_PARAMETERS *pExtendedParameters)
{
  HRESULT v4; // ebx
  HRESULT LastError; // edi
  DWORD dwCopyFlags; // esi
  int *pfCancel; // r15
  PVOID pvCallbackContext; // r12
  HANDLE CurrentTransaction; // r14
  int v10; // esi
  __int64 v12; // [rsp+38h] [rbp-80h]
  __int64 v13; // [rsp+68h] [rbp-50h] BYREF
  PCOPYFILE2_PROGRESS_ROUTINE pProgressRoutine; // [rsp+70h] [rbp-48h]
  HANDLE hObject; // [rsp+D0h] [rbp+18h] BYREF
  HANDLE v17; // [rsp+D8h] [rbp+20h] BYREF

  v4 = 0;
  hObject = (HANDLE)-1LL;
  v17 = (HANDLE)-1LL;
  LastError = 0;
  dwCopyFlags = 0;
  pfCancel = 0LL;
  v13 = 0LL;
  pProgressRoutine = 0LL;
  pvCallbackContext = 0LL;
  if ( pExtendedParameters )
  {
    if ( pExtendedParameters->dwSize != 32 )
      return -2147024809;
    pProgressRoutine = pExtendedParameters->pProgressRoutine;
    pvCallbackContext = pExtendedParameters->pvCallbackContext;
    pfCancel = pExtendedParameters->pfCancel;
    dwCopyFlags = pExtendedParameters->dwCopyFlags;
  }
  if ( (dwCopyFlags & 0xFC000000) != 0 )
    return -2147024809;
  CurrentTransaction = RtlGetCurrentTransaction();
  RtlSetCurrentTransaction(0LL);
  LODWORD(v12) = dwCopyFlags & 0x2C4780F;
  v10 = BasepCopyFileExW(
          pwszExistingFileName,
          pwszNewFileName,
          &v13,
          (__int64)pvCallbackContext,
          pfCancel,
          0LL,
          0LL,
          v12,
          dwCopyFlags & 0x13B87F0,
          &v17,
          (__int64 *)&hObject,
          CurrentTransaction);
  if ( !v10 )
    LastError = GetLastError();
  RtlSetCurrentTransaction(CurrentTransaction);
  if ( hObject != (HANDLE)-1LL )
    CloseHandle(hObject);
  if ( v17 != (HANDLE)-1LL )
    CloseHandle(v17);
  if ( !v10 )
  {
    if ( LastError > 0 )
      return (unsigned __int16)LastError | 0x80070000;
    else
      return LastError;
  }
  return v4;
}
