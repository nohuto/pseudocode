/*
 * XREFs of CopyFileExW @ 0x18007CF10
 * Callers:
 *     CopyFileW @ 0x18007CEE0 (CopyFileW.c)
 * Callees:
 *     CloseHandle @ 0x18002DEA0 (CloseHandle.c)
 *     BaseSetLastNTError @ 0x18002EEB0 (BaseSetLastNTError.c)
 *     BasepCopyFileExW @ 0x1800468F0 (BasepCopyFileExW.c)
 */

BOOL __stdcall CopyFileExW(
        LPCWSTR lpExistingFileName,
        LPCWSTR lpNewFileName,
        LPPROGRESS_ROUTINE lpProgressRoutine,
        LPVOID lpData,
        LPBOOL pbCancel,
        DWORD dwCopyFlags)
{
  HANDLE CurrentTransaction; // rbx
  int v11; // edi
  __int64 v13; // [rsp+38h] [rbp-70h]
  HANDLE hObject; // [rsp+60h] [rbp-48h] BYREF
  HANDLE v15[2]; // [rsp+68h] [rbp-40h] BYREF
  __int64 v16[3]; // [rsp+78h] [rbp-30h] BYREF

  hObject = (HANDLE)-1LL;
  v15[0] = (HANDLE)-1LL;
  if ( (dwCopyFlags & 0xFD3BC7F0) != 0 )
  {
    BaseSetLastNTError(-1073741811);
    return 0;
  }
  else
  {
    CurrentTransaction = RtlGetCurrentTransaction();
    v15[1] = CurrentTransaction;
    RtlSetCurrentTransaction(0LL);
    *(_OWORD *)v16 = (unsigned __int64)lpProgressRoutine;
    LODWORD(v13) = dwCopyFlags & 0x2C4380F;
    v11 = BasepCopyFileExW(
            lpExistingFileName,
            lpNewFileName,
            v16,
            (__int64)lpData,
            pbCancel,
            0LL,
            0LL,
            v13,
            0,
            v15,
            (__int64 *)&hObject,
            CurrentTransaction);
    RtlSetCurrentTransaction(CurrentTransaction);
    if ( hObject != (HANDLE)-1LL )
      CloseHandle(hObject);
    if ( v15[0] != (HANDLE)-1LL )
      CloseHandle(v15[0]);
    return v11;
  }
}
