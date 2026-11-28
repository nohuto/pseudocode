/*
 * XREFs of SystemTimeToTzSpecificLocalTime @ 0x1800133C0
 * Callers:
 *     <none>
 * Callees:
 *     LocalSystemTimeToLocalFileTimeInternal @ 0x180013528 (LocalSystemTimeToLocalFileTimeInternal.c)
 *     GetCutOverTime @ 0x1800135C8 (GetCutOverTime.c)
 *     RetrieveTimeZoneInformation @ 0x1800136D8 (RetrieveTimeZoneInformation.c)
 *     LocalFileTimeToLocalSystemTimeInternal @ 0x180013C14 (LocalFileTimeToLocalSystemTimeInternal.c)
 *     BaseSetLastNTError @ 0x18002AEF0 (BaseSetLastNTError.c)
 *     __security_check_cookie @ 0x18008E0E0 (__security_check_cookie.c)
 */

BOOL __stdcall SystemTimeToTzSpecificLocalTime(
        const TIME_ZONE_INFORMATION *lpTimeZoneInformation,
        const SYSTEMTIME *lpUniversalTime,
        LPSYSTEMTIME lpLocalTime)
{
  __int64 v6; // rbx
  int v7; // r8d
  LARGE_INTEGER v8; // rax
  LARGE_INTEGER v9; // rcx
  LARGE_INTEGER v10; // rdx
  LARGE_INTEGER CurrentTime; // [rsp+30h] [rbp-D0h] BYREF
  __int64 v13; // [rsp+38h] [rbp-C8h] BYREF
  LARGE_INTEGER v14; // [rsp+40h] [rbp-C0h] BYREF
  LARGE_INTEGER SystemTime; // [rsp+48h] [rbp-B8h] BYREF
  LONGLONG v16[2]; // [rsp+50h] [rbp-B0h] BYREF
  _DWORD v17[17]; // [rsp+60h] [rbp-A0h] BYREF
  _TIME_FIELDS CutoverTimeFields; // [rsp+A4h] [rbp-5Ch] BYREF
  int v19; // [rsp+B4h] [rbp-4Ch]
  _TIME_FIELDS v20; // [rsp+F8h] [rbp-8h] BYREF
  int v21; // [rsp+108h] [rbp+8h]

  if ( !(unsigned int)LocalSystemTimeToLocalFileTimeInternal(lpUniversalTime, &CurrentTime, 0LL)
    || !(unsigned int)RetrieveTimeZoneInformation(lpUniversalTime->wYear, lpTimeZoneInformation, v17) )
  {
    return 0;
  }
  v6 = 600000000LL * v17[0];
  if ( CutoverTimeFields.Month && v20.Month )
  {
    if ( !(unsigned int)GetCutOverTime(&CutoverTimeFields, &v20, &CurrentTime, &SystemTime, &v14) )
    {
      BaseSetLastNTError(3221225485LL);
      return 0;
    }
    v7 = 60 * v19;
    v8 = CurrentTime;
    v9.QuadPart = v6 + v14.QuadPart + 600000000LL * v19;
    v10.QuadPart = v6 + SystemTime.QuadPart + 600000000LL * v21;
    if ( v9.QuadPart >= v10.QuadPart )
    {
      if ( CurrentTime.QuadPart >= v10.QuadPart && CurrentTime.QuadPart < v9.QuadPart )
        goto LABEL_8;
    }
    else if ( CurrentTime.QuadPart >= v10.QuadPart || CurrentTime.QuadPart < v9.QuadPart )
    {
      goto LABEL_8;
    }
    v7 = 60 * v21;
LABEL_8:
    v6 += 10000000LL * v7;
    goto LABEL_9;
  }
  v8 = CurrentTime;
LABEL_9:
  v13 = v6;
  v16[0] = v8.QuadPart - v6;
  return LocalFileTimeToLocalSystemTimeInternal(v16, lpLocalTime, &v13) != 0;
}
