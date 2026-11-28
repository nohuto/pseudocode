/*
 * XREFs of HidpRegisterSleepstudyBlockerReasons @ 0x1C0009840
 * Callers:
 *     HidpFdoConfigureIdleSettings @ 0x1C002D9C0 (HidpFdoConfigureIdleSettings.c)
 * Callees:
 *     WPP_RECORDER_SF_qd @ 0x1C00091B0 (WPP_RECORDER_SF_qd.c)
 *     HidpRegisterSleepstudyBlockerReason @ 0x1C0009AD0 (HidpRegisterSleepstudyBlockerReason.c)
 *     __security_check_cookie @ 0x1C000B880 (__security_check_cookie.c)
 *     HidpUnregisterSleepstudyBlockerReasons @ 0x1C0016734 (HidpUnregisterSleepstudyBlockerReasons.c)
 */

__int64 __fastcall HidpRegisterSleepstudyBlockerReasons(__int64 a1, _QWORD *a2)
{
  int v4; // edx
  int PdoFriendlyName; // ebx
  __int64 result; // rax
  unsigned __int16 v7; // cx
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
    v7 = 91;
LABEL_14:
    LOBYTE(v4) = 2;
    WPP_RECORDER_SF_qd(
      a2[75],
      v4,
      11,
      v7,
      (__int64)&WPP_bf80e86408dd3e2f2f7b052be81835b5_Traceguids,
      *a2,
      PdoFriendlyName);
    HidpUnregisterSleepstudyBlockerReasons(a2);
    return (unsigned int)PdoFriendlyName;
  }
  SleepstudyHelper_GenerateGuid(7LL, a1 + 336, &v12);
  v8 = v12;
  v9 = v13;
  PdoFriendlyName = HidpRegisterSleepstudyBlockerReason(
                      (unsigned int)&v9,
                      (unsigned int)&v10,
                      (unsigned int)&v8,
                      (unsigned int)L"Collection Not Started",
                      (__int64)(a2 + 242));
  if ( PdoFriendlyName < 0 )
  {
    v7 = 92;
    goto LABEL_14;
  }
  SleepstudyHelper_GenerateGuid(7LL, a1 + 672, &v12);
  v9 = v12;
  v8 = v13;
  PdoFriendlyName = HidpRegisterSleepstudyBlockerReason(
                      (unsigned int)&v8,
                      (unsigned int)&v10,
                      (unsigned int)&v9,
                      (unsigned int)L"Hardware IO",
                      (__int64)(a2 + 243));
  if ( PdoFriendlyName < 0 )
  {
    v7 = 93;
    goto LABEL_14;
  }
  SleepstudyHelper_GenerateGuid(7LL, a1 + 1008, &v12);
  v9 = v12;
  v8 = v13;
  PdoFriendlyName = HidpRegisterSleepstudyBlockerReason(
                      (unsigned int)&v8,
                      (unsigned int)&v10,
                      (unsigned int)&v9,
                      (unsigned int)L"Software IO",
                      (__int64)(a2 + 244));
  if ( PdoFriendlyName < 0 )
  {
    v7 = 94;
    goto LABEL_14;
  }
  SleepstudyHelper_GenerateGuid(7LL, a1 + 1344, &v12);
  v9 = v12;
  v8 = v13;
  PdoFriendlyName = HidpRegisterSleepstudyBlockerReason(
                      (unsigned int)&v8,
                      (unsigned int)&v10,
                      (unsigned int)&v9,
                      (unsigned int)L"Internal Error: Po Callback Pending",
                      (__int64)(a2 + 245));
  if ( PdoFriendlyName < 0 )
  {
    v7 = 95;
    goto LABEL_14;
  }
  SleepstudyHelper_GenerateGuid(7LL, a1 + 1680, &v12);
  v9 = v12;
  v8 = v13;
  result = HidpRegisterSleepstudyBlockerReason(
             (unsigned int)&v8,
             (unsigned int)&v10,
             (unsigned int)&v9,
             (unsigned int)L"EPM Disabled",
             (__int64)(a2 + 246));
  PdoFriendlyName = result;
  if ( (int)result < 0 )
  {
    v7 = 96;
    goto LABEL_14;
  }
  return result;
}
