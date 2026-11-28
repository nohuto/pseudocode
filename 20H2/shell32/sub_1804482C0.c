/*
 * XREFs of sub_1804482C0 @ 0x1804482C0
 * Callers:
 *     sub_180441F58 @ 0x180441F58 (sub_180441F58.c)
 *     sub_180449C0C @ 0x180449C0C (sub_180449C0C.c)
 * Callees:
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 */

signed int __fastcall sub_1804482C0(__int64 a1, void *a2, _DWORD *a3)
{
  NTSTATUS v4; // eax
  signed int result; // eax
  bool v6; // sf
  _BYTE FsInformation[4]; // [rsp+30h] [rbp-28h] BYREF
  unsigned int v8; // [rsp+34h] [rbp-24h]
  _IO_STATUS_BLOCK IoStatusBlock; // [rsp+38h] [rbp-20h] BYREF

  *a3 = *(_BYTE *)(a1 + 208) != 0 ? 4 : 0;
  v4 = NtQueryVolumeInformationFile(a2, &IoStatusBlock, FsInformation, 8u, FileFsDeviceInformation);
  result = RtlNtStatusToDosError(v4);
  v6 = result < 0;
  if ( result > 0 )
  {
    result = (unsigned __int16)result | 0x80070000;
    v6 = result < 0;
  }
  if ( !v6 )
    *a3 |= (v8 & 0x10 | (v8 >> 8) & 0x20) >> 4;
  return result;
}
