/*
 * XREFs of sub_180213434 @ 0x180213434
 * Callers:
 *     SHIsFileAvailableOffline @ 0x18021C4C0 (SHIsFileAvailableOffline.c)
 *     sub_18025C3B4 @ 0x18025C3B4 (sub_18025C3B4.c)
 *     sub_1802ABB80 @ 0x1802ABB80 (sub_1802ABB80.c)
 * Callees:
 *     sub_180062A10 @ 0x180062A10 (sub_180062A10.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     sub_1801BC3F0 @ 0x1801BC3F0 (sub_1801BC3F0.c)
 */

signed int __fastcall sub_180213434(LPCWSTR lpLocalPath, char **a2)
{
  __int64 v4; // rdx
  __int64 v5; // rcx
  unsigned __int64 v6; // r9
  const WCHAR *v7; // r8
  signed int result; // eax
  bool v9; // sf
  __int64 v10; // [rsp+20h] [rbp-238h]
  const WCHAR *Buffer; // [rsp+30h] [rbp-228h] BYREF
  DWORD BufferSize; // [rsp+240h] [rbp-18h] BYREF

  *a2 = 0LL;
  if ( PathIsUNCW(lpLocalPath) )
  {
    v6 = -1LL;
    do
      ++v6;
    while ( lpLocalPath[v6] );
    v7 = lpLocalPath;
    return sub_180062A10(v5, v4, v7, v6, v10, a2);
  }
  if ( (unsigned int)sub_1801BC3F0(lpLocalPath) )
    return -2147022646;
  BufferSize = 528;
  result = WNetGetUniversalNameW(lpLocalPath, 1u, &Buffer, &BufferSize);
  v9 = result < 0;
  if ( result > 0 )
  {
    result = (unsigned __int16)result | 0x80070000;
    v9 = result < 0;
  }
  if ( !v9 )
  {
    v7 = Buffer;
    v6 = -1LL;
    do
      ++v6;
    while ( Buffer[v6] );
    return sub_180062A10(v5, v4, v7, v6, v10, a2);
  }
  return result;
}
