/*
 * XREFs of GetTzSpecificTimeBias @ 0x180010078
 * Callers:
 *     TzSpecificLocalTimeToSystemTime @ 0x180010450 (TzSpecificLocalTimeToSystemTime.c)
 *     LocalFileTimeToLocalSystemTime @ 0x180105910 (LocalFileTimeToLocalSystemTime.c)
 *     LocalSystemTimeToLocalFileTime @ 0x180105990 (LocalSystemTimeToLocalFileTime.c)
 * Callees:
 *     GetCutOverTime @ 0x1800135C8 (GetCutOverTime.c)
 *     RetrieveTimeZoneInformation @ 0x1800136D8 (RetrieveTimeZoneInformation.c)
 *     BaseSetLastNTError @ 0x18002AEF0 (BaseSetLastNTError.c)
 *     __security_check_cookie @ 0x18008E0E0 (__security_check_cookie.c)
 */

__int64 __fastcall GetTzSpecificTimeBias(__int64 a1, LARGE_INTEGER *a2, unsigned __int16 a3, __int64 *a4)
{
  __int64 v6; // rbx
  int v7; // eax
  __int64 v8; // rax
  LARGE_INTEGER v10; // [rsp+30h] [rbp-99h] BYREF
  LARGE_INTEGER SystemTime; // [rsp+38h] [rbp-91h] BYREF
  _DWORD v12[17]; // [rsp+40h] [rbp-89h] BYREF
  _TIME_FIELDS CutoverTimeFields; // [rsp+84h] [rbp-45h] BYREF
  int v14; // [rsp+94h] [rbp-35h]
  _TIME_FIELDS v15; // [rsp+D8h] [rbp+Fh] BYREF
  int v16; // [rsp+E8h] [rbp+1Fh]

  if ( (unsigned int)RetrieveTimeZoneInformation(a3, a1, v12) )
  {
    v6 = 600000000LL * v12[0];
    if ( !CutoverTimeFields.Month || !v15.Month )
    {
      v8 = 600000000LL * v12[0];
      goto LABEL_9;
    }
    if ( (unsigned int)GetCutOverTime(&CutoverTimeFields, &v15, a2, &SystemTime, &v10) )
    {
      if ( v10.QuadPart >= SystemTime.QuadPart )
      {
        if ( a2->QuadPart < SystemTime.QuadPart || a2->QuadPart >= v10.QuadPart )
          goto LABEL_11;
      }
      else if ( a2->QuadPart >= v10.QuadPart && a2->QuadPart < SystemTime.QuadPart )
      {
LABEL_11:
        v7 = 60 * v16;
        goto LABEL_8;
      }
      v7 = 60 * v14;
LABEL_8:
      v8 = v6 + 10000000LL * v7;
LABEL_9:
      *a4 = v8;
      return 1LL;
    }
    BaseSetLastNTError(3221225485LL);
  }
  return 0LL;
}
