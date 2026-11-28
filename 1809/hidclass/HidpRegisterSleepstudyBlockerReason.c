/*
 * XREFs of HidpRegisterSleepstudyBlockerReason @ 0x1C0009AD0
 * Callers:
 *     HidpRegisterSleepstudyBlockerReasons @ 0x1C0009840 (HidpRegisterSleepstudyBlockerReasons.c)
 * Callees:
 *     RtlUnicodeStringPrintf @ 0x1C0009BB0 (RtlUnicodeStringPrintf.c)
 *     __security_check_cookie @ 0x1C000B880 (__security_check_cookie.c)
 *     WPP_RECORDER_SF_d @ 0x1C0012D5C (WPP_RECORDER_SF_d.c)
 */

__int64 __fastcall HidpRegisterSleepstudyBlockerReason(__int128 *a1, __int64 a2, __int128 *a3, __int64 a4, __int64 a5)
{
  __int128 v5; // xmm7
  __int128 v6; // xmm6
  int v7; // edx
  NTSTATUS v8; // edi
  __int64 result; // rax
  int v10; // edx
  unsigned int v11; // ebx
  _UNICODE_STRING DestinationString; // [rsp+30h] [rbp-278h] BYREF
  __int128 v13; // [rsp+40h] [rbp-268h] BYREF
  __int128 v14; // [rsp+50h] [rbp-258h] BYREF
  char v15; // [rsp+60h] [rbp-248h] BYREF

  v5 = *a3;
  v6 = *a1;
  *(_DWORD *)&DestinationString.Length = 0x2000000;
  DestinationString.Buffer = (wchar_t *)&v15;
  v8 = RtlUnicodeStringPrintf(&DestinationString, L"%wZ (%s)", a2);
  if ( v8 < 0 )
  {
    LOBYTE(v7) = 2;
    WPP_RECORDER_SF_d(
      *(_DWORD *)&WPP_MAIN_CB.DeviceQueue.Type,
      v7,
      11,
      89,
      (__int64)&WPP_bf80e86408dd3e2f2f7b052be81835b5_Traceguids,
      v8);
    return (unsigned int)v8;
  }
  else
  {
    v13 = v5;
    v14 = v6;
    result = SleepstudyHelper_RegisterComponentEx(WPP_MAIN_CB.Dpc.ProcessorHistory, &v14, &v13, &DestinationString, a5);
    v11 = result;
    if ( (int)result < 0 )
    {
      LOBYTE(v10) = 2;
      WPP_RECORDER_SF_d(
        *(_DWORD *)&WPP_MAIN_CB.DeviceQueue.Type,
        v10,
        11,
        90,
        (__int64)&WPP_bf80e86408dd3e2f2f7b052be81835b5_Traceguids,
        result);
      return v11;
    }
  }
  return result;
}
