/*
 * XREFs of SiValidateSystemPartition @ 0x18028BED4
 * Callers:
 *     SiGetBootDeviceName @ 0x18028B364 (SiGetBootDeviceName.c)
 * Callees:
 *     __security_check_cookie @ 0x18000B650 (__security_check_cookie.c)
 *     memset_0 @ 0x18000C8BE (memset_0.c)
 *     SiGetDiskPartitionInformation @ 0x18028B66C (SiGetDiskPartitionInformation.c)
 *     SiIssueSynchronousIoctl @ 0x18028BBF8 (SiIssueSynchronousIoctl.c)
 */

__int64 __fastcall SiValidateSystemPartition(const WCHAR *a1, _DWORD *a2, __int64 a3, __int64 a4, char a5)
{
  signed int DiskPartitionInformation; // r8d
  __int64 v8; // rax
  __int64 v9; // rdx
  __int64 v10; // r9
  _DWORD v12[8]; // [rsp+30h] [rbp-81h] BYREF
  __int64 v13; // [rsp+50h] [rbp-61h]
  __int64 v14; // [rsp+58h] [rbp-59h]
  _DWORD v15[4]; // [rsp+C0h] [rbp+Fh] BYREF
  _BYTE v16[40]; // [rsp+D0h] [rbp+1Fh] BYREF

  DiskPartitionInformation = SiGetDiskPartitionInformation(a1, v12);
  if ( DiskPartitionInformation < 0 )
    return (unsigned int)DiskPartitionInformation;
  if ( a2 && v12[0] != *a2 )
    return (unsigned int)-1073741823;
  DiskPartitionInformation = -1073741823;
  if ( v12[0] == 1 )
  {
    v8 = v13 - *(_QWORD *)&PARTITION_SYSTEM_GUID.Data1;
    if ( v13 == *(_QWORD *)&PARTITION_SYSTEM_GUID.Data1 )
      v8 = v14 - *(_QWORD *)PARTITION_SYSTEM_GUID.Data4;
    if ( !v8 )
    {
      DiskPartitionInformation = 0;
LABEL_13:
      if ( a5 )
      {
        v15[2] = 0;
        memset_0(v16, 0, sizeof(v16));
        v15[0] = 0;
        v15[1] = 0;
        DiskPartitionInformation = SiIssueSynchronousIoctl(a1, v9, v15, v10, v16, 0x28u);
        if ( DiskPartitionInformation >= 0 )
        {
          if ( v16[10] )
            return (unsigned int)-1073741436;
        }
      }
    }
  }
  else
  {
    if ( !v12[0] )
      DiskPartitionInformation = BYTE1(v13) == 0 ? 0xC0000001 : 0;
    if ( DiskPartitionInformation >= 0 )
      goto LABEL_13;
  }
  return (unsigned int)DiskPartitionInformation;
}
