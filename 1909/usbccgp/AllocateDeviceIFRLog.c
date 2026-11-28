/*
 * XREFs of AllocateDeviceIFRLog @ 0x1C00286B0
 * Callers:
 *     USBC_AddDevice @ 0x1C00280F0 (USBC_AddDevice.c)
 * Callees:
 *     WPP_RECORDER_SF_qd @ 0x1C0006580 (WPP_RECORDER_SF_qd.c)
 *     __security_check_cookie @ 0x1C000D1D0 (__security_check_cookie.c)
 *     memset @ 0x1C000F3C0 (memset.c)
 */

__int64 __fastcall AllocateDeviceIFRLog(_QWORD *a1)
{
  _DEVICE_OBJECT *v2; // rcx
  __int64 result; // rax
  _LIST_ENTRY *Blink; // rcx
  _STRING v5; // [rsp+40h] [rbp-19h] BYREF
  ULONG ResultLength; // [rsp+50h] [rbp-9h] BYREF
  _UNICODE_STRING DestinationString; // [rsp+58h] [rbp-1h] BYREF
  _QWORD v8[6]; // [rsp+68h] [rbp+Fh] BYREF
  WCHAR PropertyBuffer[8]; // [rsp+98h] [rbp+3Fh] BYREF

  memset(v8, 0, sizeof(v8));
  v2 = (_DEVICE_OBJECT *)a1[3];
  v8[0] = 48LL;
  v8[2] = 0LL;
  *(_QWORD *)&v5.Length = 0x100000LL;
  *(_QWORD *)&DestinationString.Length = 0LL;
  DestinationString.Buffer = 0LL;
  LOBYTE(v8[4]) = 0;
  LOBYTE(v8[3]) = 0;
  v5.Buffer = (char *)&v8[4];
  v8[1] = 0xC800000400LL;
  HIDWORD(v8[3]) = 16;
  if ( IoGetDeviceProperty(v2, DevicePropertyClassName, 0x10u, PropertyBuffer, &ResultLength) >= 0 )
  {
    RtlInitUnicodeString(&DestinationString, PropertyBuffer);
    RtlUnicodeStringToAnsiString(&v5, &DestinationString, 0);
  }
  v8[1] = 0x33300001000LL;
  result = imp_WppRecorderLogCreate(WPP_GLOBAL_Control, v8, a1 + 171);
  if ( (int)result < 0 )
  {
    Blink = WPP_MAIN_CB.Queue.ListEntry.Blink;
    a1[171] = WPP_MAIN_CB.Queue.ListEntry.Blink;
    if ( Blink )
    {
      if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
        return WPP_RECORDER_SF_qd(
                 (__int64)Blink,
                 2u,
                 8u,
                 0x14u,
                 (__int64)&WPP_26596b83bb863430b889f3f3e9e82d28_Traceguids,
                 a1[4],
                 result);
    }
  }
  return result;
}
