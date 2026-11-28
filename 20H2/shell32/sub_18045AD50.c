/*
 * XREFs of sub_18045AD50 @ 0x18045AD50
 * Callers:
 *     sub_1802CFD50 @ 0x1802CFD50 (sub_1802CFD50.c)
 * Callees:
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     sub_18045ACBC @ 0x18045ACBC (sub_18045ACBC.c)
 */

__int64 __fastcall sub_18045AD50(const WCHAR *a1, const WCHAR *a2)
{
  __int64 result; // rax
  _BY_HANDLE_FILE_INFORMATION v5; // [rsp+20h] [rbp-29h] BYREF
  _BY_HANDLE_FILE_INFORMATION v6; // [rsp+58h] [rbp+Fh] BYREF

  if ( !StrCmpICW(a1, a2) )
    return 0LL;
  memset(&v6, 0, sizeof(v6));
  result = sub_18045ACBC(a1, &v6);
  if ( (int)result >= 0 )
  {
    memset(&v5, 0, sizeof(v5));
    result = sub_18045ACBC(a2, &v5);
    if ( (int)result >= 0 )
      return v6.dwVolumeSerialNumber != v5.dwVolumeSerialNumber
          || *(_QWORD *)&v6.nFileIndexHigh != *(_QWORD *)&v5.nFileIndexHigh;
  }
  return result;
}
