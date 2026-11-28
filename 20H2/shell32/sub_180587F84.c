/*
 * XREFs of sub_180587F84 @ 0x180587F84
 * Callers:
 *     sub_18044E508 @ 0x18044E508 (sub_18044E508.c)
 * Callees:
 *     sub_180587D38 @ 0x180587D38 (sub_180587D38.c)
 */

signed int __fastcall sub_180587F84(
        HANDLE FileHandle,
        const WCHAR *a2,
        const WCHAR *a3,
        char *a4,
        ULONG InputBufferLength)
{
  signed int result; // eax
  _IO_STATUS_BLOCK IoStatusBlock; // [rsp+50h] [rbp-18h] BYREF

  result = sub_180587D38(a4, (__int64)a2, a2, a3, &InputBufferLength);
  if ( result >= 0 )
  {
    IoStatusBlock = 0LL;
    result = NtFsControlFile(FileHandle, 0LL, 0LL, 0LL, &IoStatusBlock, 0x4000078u, a4, InputBufferLength, a4, 0x1000u);
    if ( result > 0 )
      return (unsigned __int16)result | 0x80070000;
  }
  return result;
}
