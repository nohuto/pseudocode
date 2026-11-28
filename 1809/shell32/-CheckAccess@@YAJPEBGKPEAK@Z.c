/*
 * XREFs of ?CheckAccess@@YAJPEBGKPEAK@Z @ 0x18041F8B4
 * Callers:
 *     ?_HasMoveAccess@CFSTransfer@@AEAAHXZ @ 0x180426C44 (-_HasMoveAccess@CFSTransfer@@AEAAHXZ.c)
 * Callees:
 *     __security_check_cookie @ 0x18010DC90 (__security_check_cookie.c)
 *     memset_0 @ 0x18012290E (memset_0.c)
 */

__int64 __fastcall CheckAccess(const unsigned __int16 *a1, ACCESS_MASK a2, unsigned int *a3)
{
  unsigned int v5; // ebx
  NTSTATUS v6; // ebx
  HANDLE FileHandle; // [rsp+30h] [rbp-19h] BYREF
  _OBJECT_ATTRIBUTES ObjectAttributes; // [rsp+38h] [rbp-11h] BYREF
  _UNICODE_STRING NtPathName; // [rsp+68h] [rbp+1Fh] BYREF
  _IO_STATUS_BLOCK IoStatusBlock; // [rsp+78h] [rbp+2Fh] BYREF

  *a3 = 0;
  *(_QWORD *)&NtPathName.Length = 0LL;
  NtPathName.Buffer = 0LL;
  v5 = -2147024882;
  if ( RtlDosPathNameToNtPathName_U(a1, &NtPathName, 0LL, 0LL) )
  {
    memset_0(&ObjectAttributes, 0, sizeof(ObjectAttributes));
    ObjectAttributes.RootDirectory = 0LL;
    FileHandle = 0LL;
    ObjectAttributes.ObjectName = &NtPathName;
    ObjectAttributes.Length = 48;
    ObjectAttributes.Attributes = 64;
    *(_OWORD *)&ObjectAttributes.SecurityDescriptor = 0LL;
    v6 = NtOpenFile(&FileHandle, a2, &ObjectAttributes, &IoStatusBlock, 3u, 0);
    if ( !v6 )
    {
      *a3 |= a2;
      CloseHandle(FileHandle);
    }
    v5 = v6 | 0x10000000;
    RtlFreeUnicodeString(&NtPathName);
  }
  return v5;
}
