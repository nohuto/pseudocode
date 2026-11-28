/*
 * XREFs of PrivCopyFileExW @ 0x18008A530
 * Callers:
 *     <none>
 * Callees:
 *     CloseHandle @ 0x18002A350 (CloseHandle.c)
 *     BaseSetLastNTError @ 0x18002B300 (BaseSetLastNTError.c)
 *     BasepCopyFileExW @ 0x180052180 (BasepCopyFileExW.c)
 *     __security_check_cookie @ 0x18008E6D0 (__security_check_cookie.c)
 */

__int64 __fastcall PrivCopyFileExW(
        const WCHAR *a1,
        const WCHAR *a2,
        unsigned __int64 a3,
        __int64 a4,
        __int64 a5,
        int a6)
{
  unsigned int v9; // r14d
  HANDLE TransactionHandle; // rsi
  NTSTATUS v11; // eax
  NTSTATUS v12; // edi
  NTSTATUS v13; // ecx
  __int64 CreateDisposition; // [rsp+38h] [rbp-130h]
  HANDLE EventHandle; // [rsp+60h] [rbp-108h] BYREF
  HANDLE FileHandle; // [rsp+68h] [rbp-100h] BYREF
  HANDLE hObject; // [rsp+70h] [rbp-F8h] BYREF
  HANDLE v19; // [rsp+78h] [rbp-F0h] BYREF
  _UNICODE_STRING NtPathName; // [rsp+80h] [rbp-E8h] BYREF
  __int64 v21; // [rsp+90h] [rbp-D8h]
  int v22[2]; // [rsp+98h] [rbp-D0h]
  HANDLE v23; // [rsp+A0h] [rbp-C8h]
  int v24[4]; // [rsp+A8h] [rbp-C0h] BYREF
  _IO_STATUS_BLOCK IoStatusBlock; // [rsp+B8h] [rbp-B0h] BYREF
  _OBJECT_ATTRIBUTES ObjectAttributes; // [rsp+C8h] [rbp-A0h] BYREF
  __int64 InputBuffer; // [rsp+F8h] [rbp-70h] BYREF
  int v28; // [rsp+100h] [rbp-68h]
  __int128 OutputBuffer; // [rsp+108h] [rbp-60h] BYREF
  __int64 v30; // [rsp+118h] [rbp-50h]

  *(_QWORD *)v22 = a4;
  v21 = a5;
  FileHandle = (HANDLE)-1LL;
  EventHandle = 0LL;
  NtPathName = 0LL;
  v19 = (HANDLE)-1LL;
  hObject = (HANDLE)-1LL;
  v9 = 0;
  *(_OWORD *)v24 = 0LL;
  if ( (a6 & 0x201) == 0x201 || (a6 & 0x20000) != 0 && (a6 & 0x8000) == 0 )
  {
    RtlSetLastWin32Error(0x57u);
    return 0LL;
  }
  TransactionHandle = RtlGetCurrentTransaction();
  v23 = TransactionHandle;
  RtlSetCurrentTransaction(0LL);
  if ( (a6 & 0x20000) == 0 )
    goto LABEL_4;
  if ( !RtlDosPathNameToNtPathName_U(a1, &NtPathName, 0LL, 0LL) )
  {
    RtlSetLastWin32Error(3u);
    goto LABEL_13;
  }
  ObjectAttributes.Length = 48;
  ObjectAttributes.RootDirectory = 0LL;
  ObjectAttributes.Attributes = 64;
  ObjectAttributes.ObjectName = &NtPathName;
  *(_OWORD *)&ObjectAttributes.SecurityDescriptor = 0LL;
  v11 = NtCreateFile(&FileHandle, 0x120089u, &ObjectAttributes, &IoStatusBlock, 0LL, 0x80u, 7u, 1u, 0x10040u, 0LL, 0);
  if ( v11 < 0 || (v11 = NtCreateEvent(&EventHandle, 0x1F0003u, 0LL, NotificationEvent, 0), v11 < 0) )
  {
    v13 = v11;
    goto LABEL_12;
  }
  InputBuffer = 0x3000C0001LL;
  v28 = 1;
  OutputBuffer = 0LL;
  v30 = 0LL;
  v12 = NtFsControlFile(
          FileHandle,
          EventHandle,
          0LL,
          0LL,
          &IoStatusBlock,
          0x90240u,
          &InputBuffer,
          0xCu,
          &OutputBuffer,
          0x18u);
  if ( v12 != 259 )
  {
    NtClose(EventHandle);
    EventHandle = 0LL;
    v13 = v12;
LABEL_12:
    BaseSetLastNTError(v13);
    goto LABEL_13;
  }
LABEL_4:
  *(_OWORD *)v24 = a3;
  LODWORD(CreateDisposition) = a6 & 0x1EE4F88F;
  v9 = BasepCopyFileExW(
         a1,
         a2,
         (__int64 *)v24,
         *(__int64 *)v22,
         (int *)v21,
         (__int64)EventHandle,
         (__int64)&FileHandle,
         CreateDisposition,
         a6 & 0xE11B0770,
         &hObject,
         &v19,
         TransactionHandle);
LABEL_13:
  RtlSetCurrentTransaction(TransactionHandle);
  if ( hObject != (HANDLE)-1LL )
    CloseHandle(hObject);
  if ( FileHandle != (HANDLE)-1LL )
    NtClose(FileHandle);
  if ( EventHandle )
  {
    NtWaitForSingleObject(EventHandle, 0, 0LL);
    NtClose(EventHandle);
  }
  if ( v19 != (HANDLE)-1LL )
    CloseHandle(v19);
  RtlFreeUnicodeString(&NtPathName);
  return v9;
}
