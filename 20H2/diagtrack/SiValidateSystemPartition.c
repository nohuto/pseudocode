/*
 * XREFs of SiValidateSystemPartition @ 0x1802A47A4
 * Callers:
 *     SiGetBootDeviceName @ 0x1802A3ADC (SiGetBootDeviceName.c)
 * Callees:
 *     __security_check_cookie @ 0x180154900 (__security_check_cookie.c)
 *     SiGetDiskPartitionInformation @ 0x1802A3E08 (SiGetDiskPartitionInformation.c)
 *     SiIssueSynchronousIoctl @ 0x1802A43DC (SiIssueSynchronousIoctl.c)
 */

__int64 __fastcall SiValidateSystemPartition(const WCHAR *a1, _DWORD *a2, __int64 a3, __int64 a4, char a5)
{
  __int64 v7; // rdx
  signed int DiskPartitionInformation; // r8d
  __int64 v9; // r9
  __int64 v10; // rax
  _DWORD v12[8]; // [rsp+30h] [rbp-81h] BYREF
  __int64 v13; // [rsp+50h] [rbp-61h]
  __int64 v14; // [rsp+58h] [rbp-59h]
  _DWORD v15[4]; // [rsp+C0h] [rbp+Fh] BYREF
  _OWORD v16[2]; // [rsp+D0h] [rbp+1Fh] BYREF
  __int64 v17; // [rsp+F0h] [rbp+3Fh]

  DiskPartitionInformation = SiGetDiskPartitionInformation(a1, v12);
  if ( DiskPartitionInformation < 0 )
    return (unsigned int)DiskPartitionInformation;
  if ( a2 && v12[0] != *a2 )
    return (unsigned int)-1073741823;
  DiskPartitionInformation = -1073741823;
  if ( v12[0] == 1 )
  {
    v10 = v13 - *(_QWORD *)&PARTITION_SYSTEM_GUID.Data1;
    if ( v13 == *(_QWORD *)&PARTITION_SYSTEM_GUID.Data1 )
      v10 = v14 - *(_QWORD *)PARTITION_SYSTEM_GUID.Data4;
    if ( !v10 )
    {
      DiskPartitionInformation = 0;
LABEL_13:
      if ( a5 )
      {
        v15[2] = 0;
        v15[0] = 0;
        v15[1] = 0;
        v17 = 0LL;
        memset(v16, 0, sizeof(v16));
        DiskPartitionInformation = SiIssueSynchronousIoctl(a1, v7, v15, v9, v16, 0x28u);
        if ( DiskPartitionInformation >= 0 )
        {
          if ( BYTE10(v16[0]) )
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
