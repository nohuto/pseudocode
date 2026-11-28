/*
 * XREFs of HidpRegisterSleepstudyBlockerReason @ 0x1C000CD24
 * Callers:
 *     HidpRegisterSleepstudyBlockerReasons @ 0x1C000CE3C (HidpRegisterSleepstudyBlockerReasons.c)
 * Callees:
 *     __security_check_cookie @ 0x1C0002F30 (__security_check_cookie.c)
 *     WPP_RECORDER_SF_d @ 0x1C0006B44 (WPP_RECORDER_SF_d.c)
 *     RtlUnicodeStringPrintf @ 0x1C000DEEC (RtlUnicodeStringPrintf.c)
 */

__int64 __fastcall HidpRegisterSleepstudyBlockerReason(__int128 *a1, __int64 a2, __int128 *a3, __int64 a4, __int64 a5)
{
  __int128 v5; // xmm7
  __int128 v6; // xmm6
  NTSTATUS v7; // eax
  int v8; // edx
  unsigned int v9; // ebx
  __int64 result; // rax
  int v11; // edx
  _UNICODE_STRING DestinationString; // [rsp+30h] [rbp-278h] BYREF
  __int128 v13; // [rsp+40h] [rbp-268h] BYREF
  __int128 v14; // [rsp+50h] [rbp-258h] BYREF
  char v15; // [rsp+60h] [rbp-248h] BYREF

  v5 = *a3;
  v6 = *a1;
  *(_DWORD *)&DestinationString.Length = 0x2000000;
  DestinationString.Buffer = (wchar_t *)&v15;
  v7 = RtlUnicodeStringPrintf(&DestinationString, L"%wZ (%s)", a2);
  v9 = v7;
  if ( v7 >= 0 )
  {
    v13 = v5;
    v14 = v6;
    result = SleepstudyHelper_RegisterComponentEx(WPP_MAIN_CB.Dpc.DeferredRoutine, &v14, &v13, &DestinationString, a5);
    v9 = result;
    if ( (int)result >= 0 )
      return result;
    LOBYTE(v11) = 2;
    WPP_RECORDER_SF_d(
      WPP_MAIN_CB.DeviceQueue.DeviceListHead.Flink,
      v11,
      11,
      90,
      (__int64)&WPP_39007565841131ec44b503ddba76e02c_Traceguids,
      result);
  }
  else
  {
    LOBYTE(v8) = 2;
    WPP_RECORDER_SF_d(
      WPP_MAIN_CB.DeviceQueue.DeviceListHead.Flink,
      v8,
      11,
      89,
      (__int64)&WPP_39007565841131ec44b503ddba76e02c_Traceguids,
      v7);
  }
  return v9;
}
