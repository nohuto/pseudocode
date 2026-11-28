/*
 * XREFs of HidpRegisterSleepstudyBlockerReasons @ 0x1C000CE3C
 * Callers:
 *     HidpFdoConfigureIdleSettings @ 0x1C002B9EC (HidpFdoConfigureIdleSettings.c)
 * Callees:
 *     __security_check_cookie @ 0x1C0002F30 (__security_check_cookie.c)
 *     HidpRegisterSleepstudyBlockerReason @ 0x1C000CD24 (HidpRegisterSleepstudyBlockerReason.c)
 *     HidpUnregisterSleepstudyBlockerReasons @ 0x1C000D0F4 (HidpUnregisterSleepstudyBlockerReasons.c)
 *     WPP_RECORDER_SF_qd @ 0x1C001201C (WPP_RECORDER_SF_qd_ea_1C001201C.c)
 */

__int64 __fastcall HidpRegisterSleepstudyBlockerReasons(__int64 a1, _QWORD *a2)
{
  int v4; // edx
  int PdoFriendlyName; // ebx
  unsigned __int16 v6; // cx
  __int128 v8; // [rsp+40h] [rbp-C0h] BYREF
  __int128 v9; // [rsp+50h] [rbp-B0h] BYREF
  int v10; // [rsp+60h] [rbp-A0h] BYREF
  char *v11; // [rsp+68h] [rbp-98h]
  __int128 v12; // [rsp+70h] [rbp-90h] BYREF
  __int128 v13; // [rsp+80h] [rbp-80h] BYREF
  char v14; // [rsp+90h] [rbp-70h] BYREF

  v10 = 0x2000000;
  v11 = &v14;
  SleepstudyHelper_GenerateGuid(0LL, a1, &v13);
  PdoFriendlyName = SleepstudyHelper_GetPdoFriendlyName(a1, &v10);
  if ( PdoFriendlyName < 0 )
  {
    v6 = 91;
LABEL_13:
    LOBYTE(v4) = 2;
    WPP_RECORDER_SF_qd(
      a2[75],
      v4,
      11,
      v6,
      (__int64)&WPP_39007565841131ec44b503ddba76e02c_Traceguids,
      *a2,
      PdoFriendlyName);
    HidpUnregisterSleepstudyBlockerReasons(a2);
    return (unsigned int)PdoFriendlyName;
  }
  SleepstudyHelper_GenerateGuid(7LL, a1 + 336, &v12);
  v8 = v12;
  v9 = v13;
  PdoFriendlyName = HidpRegisterSleepstudyBlockerReason(
                      &v9,
                      (__int64)&v10,
                      &v8,
                      (__int64)L"Collection Not Started",
                      (__int64)(a2 + 236));
  if ( PdoFriendlyName < 0 )
  {
    v6 = 92;
    goto LABEL_13;
  }
  SleepstudyHelper_GenerateGuid(7LL, a1 + 672, &v12);
  v9 = v12;
  v8 = v13;
  PdoFriendlyName = HidpRegisterSleepstudyBlockerReason(
                      &v8,
                      (__int64)&v10,
                      &v9,
                      (__int64)L"Hardware IO",
                      (__int64)(a2 + 237));
  if ( PdoFriendlyName < 0 )
  {
    v6 = 93;
    goto LABEL_13;
  }
  SleepstudyHelper_GenerateGuid(7LL, a1 + 1008, &v12);
  v9 = v12;
  v8 = v13;
  PdoFriendlyName = HidpRegisterSleepstudyBlockerReason(
                      &v8,
                      (__int64)&v10,
                      &v9,
                      (__int64)L"Software IO",
                      (__int64)(a2 + 238));
  if ( PdoFriendlyName < 0 )
  {
    v6 = 94;
    goto LABEL_13;
  }
  SleepstudyHelper_GenerateGuid(7LL, a1 + 1344, &v12);
  v9 = v12;
  v8 = v13;
  PdoFriendlyName = HidpRegisterSleepstudyBlockerReason(
                      &v8,
                      (__int64)&v10,
                      &v9,
                      (__int64)L"Internal Error: Po Callback Pending",
                      (__int64)(a2 + 239));
  if ( PdoFriendlyName < 0 )
  {
    v6 = 95;
    goto LABEL_13;
  }
  SleepstudyHelper_GenerateGuid(7LL, a1 + 1680, &v12);
  v9 = v12;
  v8 = v13;
  PdoFriendlyName = HidpRegisterSleepstudyBlockerReason(
                      &v8,
                      (__int64)&v10,
                      &v9,
                      (__int64)L"EPM Disabled",
                      (__int64)(a2 + 240));
  if ( PdoFriendlyName < 0 )
  {
    v6 = 96;
    goto LABEL_13;
  }
  return (unsigned int)PdoFriendlyName;
}
