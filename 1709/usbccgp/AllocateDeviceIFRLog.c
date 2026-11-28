/*
 * XREFs of AllocateDeviceIFRLog @ 0x1C0023774
 * Callers:
 *     USBC_AddDevice @ 0x1C00233A0 (USBC_AddDevice.c)
 * Callees:
 *     WPP_RECORDER_SF_qd @ 0x1C00054E0 (WPP_RECORDER_SF_qd.c)
 *     __security_check_cookie @ 0x1C000AD30 (__security_check_cookie.c)
 */

__int64 __fastcall AllocateDeviceIFRLog(_QWORD *a1)
{
  _DEVICE_OBJECT *v2; // rcx
  __int64 result; // rax
  _LIST_ENTRY *Blink; // rcx
  int v5; // [rsp+30h] [rbp-29h]
  _STRING v6; // [rsp+40h] [rbp-19h] BYREF
  ULONG ResultLength; // [rsp+50h] [rbp-9h] BYREF
  _UNICODE_STRING DestinationString; // [rsp+58h] [rbp-1h] BYREF
  _DWORD v9[2]; // [rsp+68h] [rbp+Fh] BYREF
  int v10; // [rsp+70h] [rbp+17h]
  int v11; // [rsp+74h] [rbp+1Bh]
  __int64 v12; // [rsp+78h] [rbp+1Fh]
  char v13; // [rsp+80h] [rbp+27h]
  int v14; // [rsp+84h] [rbp+2Bh]
  char v15; // [rsp+88h] [rbp+2Fh] BYREF
  WCHAR PropertyBuffer[8]; // [rsp+98h] [rbp+3Fh] BYREF

  v9[0] = 48;
  v12 = 0LL;
  v9[1] = 0;
  v2 = (_DEVICE_OBJECT *)a1[3];
  *(_QWORD *)&v6.Length = 0x100000LL;
  v15 = 0;
  v13 = 0;
  v6.Buffer = &v15;
  v10 = 1024;
  v11 = 200;
  v14 = 16;
  if ( IoGetDeviceProperty(v2, DevicePropertyClassName, 0x10u, PropertyBuffer, &ResultLength) >= 0 )
  {
    RtlInitUnicodeString(&DestinationString, PropertyBuffer);
    RtlUnicodeStringToAnsiString(&v6, &DestinationString, 0);
  }
  v10 = 4096;
  v11 = 819;
  result = imp_WppRecorderLogCreate(WPP_GLOBAL_Control, v9, a1 + 171);
  if ( (int)result < 0 )
  {
    Blink = WPP_MAIN_CB.Queue.ListEntry.Blink;
    a1[171] = WPP_MAIN_CB.Queue.ListEntry.Blink;
    if ( Blink )
    {
      v5 = result;
      return WPP_RECORDER_SF_qd(
               (__int64)Blink,
               2u,
               8u,
               0x14u,
               (__int64)&WPP_519720b59e703c642a587e3268486c81_Traceguids,
               a1[4],
               v5);
    }
  }
  return result;
}
