/*
 * XREFs of GetTimeFormatInternal @ 0x18007893C
 * Callers:
 *     GetTimeFormatEx @ 0x1800788A0 (GetTimeFormatEx.c)
 *     GetTimeFormatW @ 0x1800788F0 (GetTimeFormatW.c)
 * Callees:
 *     GetLocalTime @ 0x18001A440 (GetLocalTime.c)
 *     SetLastError_0 @ 0x180038E50 (SetLastError_0.c)
 *     NlsStrLenW @ 0x18003B448 (NlsStrLenW.c)
 *     __security_check_cookie @ 0x18008A2C0 (__security_check_cookie.c)
 *     IsGetTimeFormatAWorkerPresent @ 0x18008B254 (IsGetTimeFormatAWorkerPresent.c)
 *     StringCchPrintfW @ 0x1800CC7E4 (StringCchPrintfW.c)
 */

__int64 __fastcall GetTimeFormatInternal(
        __int64 a1,
        int a2,
        _SYSTEMTIME *a3,
        _WORD *a4,
        STRSAFE_LPWSTR pszDest,
        int a6)
{
  DWORD v11; // ecx
  _SYSTEMTIME *p_SystemTime; // rdx
  _SYSTEMTIME SystemTime; // [rsp+30h] [rbp-58h] BYREF

  if ( !a1 || a6 < 0 || !pszDest && a6 || a4 && (int)NlsStrLenW(a4) >= 256 )
  {
    v11 = 87;
LABEL_16:
    SetLastError_0(v11);
    return 0LL;
  }
  if ( (a2 & 0x3FFFFFF0) != 0 || a4 && a2 < 0 )
  {
    v11 = 1004;
    goto LABEL_16;
  }
  if ( (unsigned __int8)IsGetTimeFormatAWorkerPresent() )
    return GetTimeFormatWWorker(a1, (unsigned int)a2, a3, a4, pszDest, a6);
  if ( (unsigned int)(a6 - 1) <= 7 )
  {
    v11 = 122;
    goto LABEL_16;
  }
  if ( pszDest && a6 >= 9 )
  {
    if ( !a3 )
      GetLocalTime(&SystemTime);
    p_SystemTime = &SystemTime;
    if ( a3 )
      p_SystemTime = a3;
    StringCchPrintfW(pszDest, a6, L"%02d:%02d:%02d", p_SystemTime->wHour, p_SystemTime->wMinute, p_SystemTime->wSecond);
  }
  return 9LL;
}
