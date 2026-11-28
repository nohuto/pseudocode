/*
 * XREFs of SystemTimeToTzSpecificLocalTime @ 0x180019DC0
 * Callers:
 *     <none>
 * Callees:
 *     GetCutOverTime @ 0x180019CB4 (GetCutOverTime.c)
 *     LocalSystemTimeToLocalFileTimeInternal @ 0x180019F24 (LocalSystemTimeToLocalFileTimeInternal.c)
 *     RetrieveTimeZoneInformation @ 0x180019FC4 (RetrieveTimeZoneInformation.c)
 *     LocalFileTimeToLocalSystemTimeInternal @ 0x18001A504 (LocalFileTimeToLocalSystemTimeInternal.c)
 *     BaseSetLastNTError @ 0x18002EEB0 (BaseSetLastNTError.c)
 *     __security_check_cookie @ 0x18008A2C0 (__security_check_cookie.c)
 */

BOOL __stdcall SystemTimeToTzSpecificLocalTime(
        const TIME_ZONE_INFORMATION *lpTimeZoneInformation,
        const SYSTEMTIME *lpUniversalTime,
        LPSYSTEMTIME lpLocalTime)
{
  __int64 v6; // rbx
  LARGE_INTEGER v7; // rax
  int v9; // r8d
  LARGE_INTEGER v10; // rcx
  LARGE_INTEGER v11; // rdx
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
  if ( !CutoverTimeFields.Month || !v20.Month )
  {
    v7 = CurrentTime;
    goto LABEL_5;
  }
  if ( !(unsigned int)GetCutOverTime(&CutoverTimeFields, &v20, &CurrentTime, &SystemTime, &v14) )
  {
    BaseSetLastNTError(3221225485LL);
    return 0;
  }
  v9 = 60 * v19;
  v7 = CurrentTime;
  v10.QuadPart = v6 + v14.QuadPart + 600000000LL * v19;
  v11.QuadPart = v6 + SystemTime.QuadPart + 600000000LL * v21;
  if ( v10.QuadPart >= v11.QuadPart )
  {
    if ( CurrentTime.QuadPart >= v11.QuadPart && CurrentTime.QuadPart < v10.QuadPart )
      goto LABEL_11;
  }
  else if ( CurrentTime.QuadPart < v10.QuadPart || CurrentTime.QuadPart >= v11.QuadPart )
  {
    goto LABEL_11;
  }
  v9 = 60 * v21;
LABEL_11:
  v6 += 10000000LL * v9;
LABEL_5:
  v13 = v6;
  v16[0] = v7.QuadPart - v6;
  return LocalFileTimeToLocalSystemTimeInternal(v16, lpLocalTime, &v13) != 0;
}
