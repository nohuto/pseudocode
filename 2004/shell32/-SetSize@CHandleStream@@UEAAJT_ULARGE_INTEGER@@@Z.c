/*
 * XREFs of ?SetSize@CHandleStream@@UEAAJT_ULARGE_INTEGER@@@Z @ 0x180444A70
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x1801117C0 (__security_check_cookie.c)
 */

signed int __fastcall CHandleStream::SetSize(CHandleStream *this, union _ULARGE_INTEGER a2)
{
  void *v2; // rcx
  NTSTATUS v3; // eax
  signed int result; // eax
  union _ULARGE_INTEGER FileInformation; // [rsp+30h] [rbp-28h] BYREF
  _IO_STATUS_BLOCK IoStatusBlock; // [rsp+38h] [rbp-20h] BYREF

  v2 = (void *)*((_QWORD *)this + 2);
  FileInformation = a2;
  v3 = NtSetInformationFile(v2, &IoStatusBlock, &FileInformation, 8u, FileEndOfFileInformation);
  result = RtlNtStatusToDosError(v3);
  if ( result > 0 )
    return (unsigned __int16)result | 0x80070000;
  return result;
}
