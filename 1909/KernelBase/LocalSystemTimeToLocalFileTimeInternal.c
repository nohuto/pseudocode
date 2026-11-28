/*
 * XREFs of LocalSystemTimeToLocalFileTimeInternal @ 0x180019F24
 * Callers:
 *     SystemTimeToTzSpecificLocalTimeEx @ 0x180001660 (SystemTimeToTzSpecificLocalTimeEx.c)
 *     AddTimeZoneRules @ 0x18000190C (AddTimeZoneRules.c)
 *     ?FInternalParseHttpDate@@YAHPEAU_FILETIME@@PEAU_SYSTEMTIME@@PEBD@Z @ 0x180002640 (-FInternalParseHttpDate@@YAHPEAU_FILETIME@@PEAU_SYSTEMTIME@@PEBD@Z.c)
 *     InternetTimeFromSystemTimeA @ 0x180004BD0 (InternetTimeFromSystemTimeA.c)
 *     SystemTimeToTzSpecificLocalTime @ 0x180019DC0 (SystemTimeToTzSpecificLocalTime.c)
 *     TzSpecificLocalTimeToSystemTime @ 0x18001B7C0 (TzSpecificLocalTimeToSystemTime.c)
 *     CalcClientTimeZoneIdAndBias @ 0x1800899A8 (CalcClientTimeZoneIdAndBias.c)
 *     LocalSystemTimeToLocalFileTime @ 0x1800FAFD0 (LocalSystemTimeToLocalFileTime.c)
 *     SetLocalTime @ 0x1800FB390 (SetLocalTime.c)
 *     TzSpecificLocalTimeToSystemTimeEx @ 0x1800FB820 (TzSpecificLocalTimeToSystemTimeEx.c)
 * Callees:
 *     BaseSetLastNTError @ 0x18002EEB0 (BaseSetLastNTError.c)
 *     __security_check_cookie @ 0x18008A2C0 (__security_check_cookie.c)
 */

__int64 __fastcall LocalSystemTimeToLocalFileTimeInternal(_WORD *a1, _DWORD *a2)
{
  _DWORD v4[2]; // [rsp+20h] [rbp-28h] BYREF
  _WORD v5[8]; // [rsp+28h] [rbp-20h] BYREF

  v5[0] = *a1;
  v5[1] = a1[1];
  v5[2] = a1[3];
  v5[3] = a1[4];
  v5[4] = a1[5];
  v5[5] = a1[6];
  v5[6] = a1[7];
  if ( (unsigned __int8)RtlpTimeFieldsToTime(v5, v4) )
  {
    *a2 = v4[0];
    a2[1] = v4[1];
    return 1LL;
  }
  else
  {
    BaseSetLastNTError(3221225485LL);
    return 0LL;
  }
}
