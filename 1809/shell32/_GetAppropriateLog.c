/*
 * XREFs of _GetAppropriateLog @ 0x180014078
 * Callers:
 *     ?_GetLogAndEncodedPath@@YAHPEBU_GUID@@PEBGPEAGKPEAPEAVCUADBLog@@@Z @ 0x180013F2C (-_GetLogAndEncodedPath@@YAHPEBU_GUID@@PEBGPEAGKPEAPEAVCUADBLog@@@Z.c)
 * Callees:
 *     SHParseDisplayName @ 0x180042810 (SHParseDisplayName.c)
 *     __security_check_cookie @ 0x18010DC90 (__security_check_cookie.c)
 */

GUID *__fastcall GetAppropriateLog(_QWORD *a1, const WCHAR *a2)
{
  __int64 v2; // rax
  SFGAOF psfgaoOut; // [rsp+30h] [rbp-28h] BYREF
  LPITEMIDLIST ppidl; // [rsp+38h] [rbp-20h] BYREF

  v2 = UAIID_AUTOMATIC - *a1;
  if ( UAIID_AUTOMATIC == *a1 )
    v2 = 0x6E0395B27911C497LL - a1[1];
  if ( !v2 )
  {
    if ( SHParseDisplayName(a2, 0LL, &ppidl, 0x10000u, &psfgaoOut) < 0 )
      return &GUID_cebff5cd_ace2_4f4f_9178_9926f41749ea;
    CoTaskMemFree(ppidl);
    a1 = &UAIID_SHORTCUTS;
    if ( (psfgaoOut & 0x10000) == 0 )
      return &GUID_cebff5cd_ace2_4f4f_9178_9926f41749ea;
  }
  return (GUID *)a1;
}
