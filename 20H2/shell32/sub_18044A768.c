/*
 * XREFs of sub_18044A768 @ 0x18044A768
 * Callers:
 *     sub_1804428E0 @ 0x1804428E0 (sub_1804428E0.c)
 *     sub_180446834 @ 0x180446834 (sub_180446834.c)
 * Callees:
 *     sub_1800A6D5C @ 0x1800A6D5C (sub_1800A6D5C.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 */

signed int __fastcall sub_18044A768(HANDLE FileHandle, _QWORD *a2, ULONG *a3)
{
  ULONG i; // edi
  signed int result; // eax
  PVOID v8; // rsi
  int v9; // ebx
  PVOID FileInformation; // [rsp+30h] [rbp-48h] BYREF
  _IO_STATUS_BLOCK IoStatusBlock; // [rsp+38h] [rbp-40h] BYREF

  *a2 = 0LL;
  *a3 = 0;
  for ( i = 544; ; i *= 2 )
  {
    result = sub_1800A6D5C((__int64)FileHandle, 64, i, &FileInformation);
    if ( result < 0 )
      break;
    v8 = FileInformation;
    v9 = NtQueryInformationFile(FileHandle, &IoStatusBlock, FileInformation, i, FileStreamInformation);
    if ( v9 >= 0 && IoStatusBlock.Information )
    {
      *a2 = v8;
      result = 0;
      *a3 = i;
      return result;
    }
    LocalFree(v8);
    if ( v9 >= 0 )
      return -2147024637;
    if ( v9 != -2147483643 && v9 != -1073741789 )
    {
      result = RtlNtStatusToDosError(v9);
      if ( result > 0 )
        return (unsigned __int16)result | 0x80070000;
      return result;
    }
  }
  return result;
}
