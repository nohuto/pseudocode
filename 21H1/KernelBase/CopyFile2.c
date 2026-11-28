/*
 * XREFs of CopyFile2 @ 0x18004DF60
 * Callers:
 *     <none>
 * Callees:
 *     CloseHandle @ 0x180029F40 (CloseHandle.c)
 *     GetLastError @ 0x180034AD0 (GetLastError.c)
 *     BasepCopyFileExW @ 0x180051BC0 (BasepCopyFileExW.c)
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
  HANDLE TransactionHandle; // r14
  int v10; // esi
  __int64 v12; // [rsp+38h] [rbp-80h]
  int v13[4]; // [rsp+68h] [rbp-50h] BYREF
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
  *(_OWORD *)v13 = 0LL;
  LODWORD(pvCallbackContext) = 0;
  if ( pExtendedParameters )
  {
    if ( pExtendedParameters->dwSize != 32 )
      return -2147024809;
    *(_QWORD *)&v13[2] = pExtendedParameters->pProgressRoutine;
    pvCallbackContext = pExtendedParameters->pvCallbackContext;
    pfCancel = pExtendedParameters->pfCancel;
    dwCopyFlags = pExtendedParameters->dwCopyFlags;
  }
  if ( (dwCopyFlags & 0xE0000000) != 0 || (dwCopyFlags & 0x4002) != 0 && (dwCopyFlags & 0x8000000) != 0 )
    return -2147024809;
  TransactionHandle = RtlGetCurrentTransaction();
  RtlSetCurrentTransaction(0LL);
  LODWORD(v12) = dwCopyFlags & 0x1EE4F88F;
  v10 = BasepCopyFileExW(
          v14,
          v3,
          (int)v13,
          (int)pvCallbackContext,
          (__int64)pfCancel,
          0LL,
          0LL,
          v12,
          dwCopyFlags & 0x13B87F0,
          (__int64)&v16,
          (__int64)&hObject,
          TransactionHandle);
  if ( !v10 )
    LastError = GetLastError();
  RtlSetCurrentTransaction(TransactionHandle);
  if ( hObject != (HANDLE)-1LL )
  {
    CloseHandle(hObject);
    hObject = (HANDLE)-1LL;
  }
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
