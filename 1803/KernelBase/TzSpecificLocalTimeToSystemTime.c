/*
 * XREFs of TzSpecificLocalTimeToSystemTime @ 0x18001D340
 * Callers:
 *     <none>
 * Callees:
 *     GetCutOverTime @ 0x1800199E0 (GetCutOverTime.c)
 *     RetrieveTimeZoneInformation @ 0x180019AD4 (RetrieveTimeZoneInformation.c)
 *     FileTimeToSystemTime @ 0x18001A010 (FileTimeToSystemTime.c)
 *     SystemTimeToFileTime @ 0x18001C860 (SystemTimeToFileTime.c)
 *     BaseSetLastNTError @ 0x180032D40 (BaseSetLastNTError.c)
 *     __security_check_cookie @ 0x18007A960 (__security_check_cookie.c)
 */

BOOL __stdcall TzSpecificLocalTimeToSystemTime(
        const TIME_ZONE_INFORMATION *lpTimeZoneInformation,
        const SYSTEMTIME *lpLocalTime,
        LPSYSTEMTIME lpUniversalTime)
{
  BOOL v6; // edi
  __int64 v7; // rbx
  struct _FILETIME v8; // rax
  int v9; // ecx
  __int64 v10; // rcx
  struct _FILETIME FileTime; // [rsp+30h] [rbp-D0h] BYREF
  LARGE_INTEGER v13; // [rsp+38h] [rbp-C8h] BYREF
  LARGE_INTEGER SystemTime; // [rsp+40h] [rbp-C0h] BYREF
  FILETIME v15; // [rsp+48h] [rbp-B8h] BYREF
  _DWORD v16[17]; // [rsp+50h] [rbp-B0h] BYREF
  _TIME_FIELDS CutoverTimeFields; // [rsp+94h] [rbp-6Ch] BYREF
  int v18; // [rsp+A4h] [rbp-5Ch]
  _TIME_FIELDS v19; // [rsp+E8h] [rbp-18h] BYREF
  int v20; // [rsp+F8h] [rbp-8h]

  v6 = 0;
  if ( SystemTimeToFileTime(lpLocalTime, &FileTime)
    && (unsigned int)RetrieveTimeZoneInformation(lpLocalTime->wYear, (__int64)lpTimeZoneInformation, (__int64)v16) )
  {
    v7 = 600000000LL * v16[0];
    if ( !CutoverTimeFields.Month || !v19.Month )
    {
      v8 = FileTime;
      v10 = 600000000LL * v16[0];
      goto LABEL_11;
    }
    if ( (unsigned int)GetCutOverTime(&CutoverTimeFields, &v19, (PLARGE_INTEGER)&FileTime, &SystemTime, &v13) )
    {
      v8 = FileTime;
      if ( v13.QuadPart >= SystemTime.QuadPart )
      {
        if ( *(_QWORD *)&FileTime < SystemTime.QuadPart || *(_QWORD *)&FileTime >= v13.QuadPart )
          goto LABEL_9;
      }
      else if ( *(_QWORD *)&FileTime >= v13.QuadPart && *(_QWORD *)&FileTime < SystemTime.QuadPart )
      {
LABEL_9:
        v9 = 60 * v20;
LABEL_10:
        v10 = v7 + 10000000LL * v9;
LABEL_11:
        v15 = (FILETIME)(v10 + *(_QWORD *)&v8);
        LOBYTE(v6) = FileTimeToSystemTime(&v15, lpUniversalTime);
        return v6;
      }
      v9 = 60 * v18;
      goto LABEL_10;
    }
    BaseSetLastNTError(3221225485LL);
  }
  return 0;
}
