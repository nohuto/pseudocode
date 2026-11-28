/*
 * XREFs of sub_1804431F4 @ 0x1804431F4
 * Callers:
 *     sub_180445680 @ 0x180445680 (sub_180445680.c)
 *     sub_180446DDC @ 0x180446DDC (sub_180446DDC.c)
 * Callees:
 *     sub_180036360 @ 0x180036360 (sub_180036360.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 */

__int64 __fastcall sub_1804431F4(HANDLE hFile, _QWORD *FileInformation)
{
  NTSTATUS v4; // eax
  signed int v5; // eax
  int v6; // ecx
  _QWORD FileInformationa[4]; // [rsp+30h] [rbp-68h] BYREF
  int v9; // [rsp+50h] [rbp-48h]
  _QWORD v10[3]; // [rsp+58h] [rbp-40h] BYREF
  _IO_STATUS_BLOCK IoStatusBlock; // [rsp+70h] [rbp-28h] BYREF

  v4 = NtQueryInformationFile(hFile, &IoStatusBlock, FileInformation, 0x38u, FileNetworkOpenInformation);
  v5 = RtlNtStatusToDosError(v4);
  v6 = v5;
  if ( v5 > 0 )
    v6 = (unsigned __int16)v5 | 0x80070000;
  if ( v6 < 0 )
  {
    if ( GetFileInformationByHandleEx(hFile, FileBasicInfo, FileInformationa, 0x28u) || (v6 = sub_180036360(), v6 >= 0) )
    {
      if ( GetFileInformationByHandleEx(hFile, FileStandardInfo, v10, 0x18u) )
      {
        v6 = 0;
LABEL_9:
        *FileInformation = FileInformationa[0];
        FileInformation[1] = FileInformationa[1];
        FileInformation[2] = FileInformationa[2];
        FileInformation[3] = FileInformationa[3];
        *((_DWORD *)FileInformation + 12) = v9;
        FileInformation[4] = v10[0];
        FileInformation[5] = v10[1];
        return (unsigned int)v6;
      }
      v6 = sub_180036360();
      if ( v6 >= 0 )
        goto LABEL_9;
    }
  }
  return (unsigned int)v6;
}
