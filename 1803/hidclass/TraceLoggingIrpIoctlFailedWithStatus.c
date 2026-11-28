/*
 * XREFs of TraceLoggingIrpIoctlFailedWithStatus @ 0x1C0007F20
 * Callers:
 *     HidpIrpMajorDeviceControl @ 0x1C0001E00 (HidpIrpMajorDeviceControl.c)
 *     HidpGetDeviceString @ 0x1C000C31C (HidpGetDeviceString.c)
 *     HidpGetIndexedString @ 0x1C000C458 (HidpGetIndexedString.c)
 *     HidpGetMsGenreDescriptor @ 0x1C000C538 (HidpGetMsGenreDescriptor.c)
 *     HidpGetPhysicalDescriptor @ 0x1C000C600 (HidpGetPhysicalDescriptor.c)
 *     HidpGetSetReport @ 0x1C000C660 (HidpGetSetReport.c)
 *     GetHIDRawReportDescriptor @ 0x1C0027D24 (GetHIDRawReportDescriptor.c)
 *     HidpGetDeviceDescriptor @ 0x1C0028038 (HidpGetDeviceDescriptor.c)
 * Callees:
 *     __security_check_cookie @ 0x1C0002F30 (__security_check_cookie.c)
 *     _TlgKeywordOn @ 0x1C0006FC4 (_TlgKeywordOn.c)
 *     _TlgWrite @ 0x1C0006FF8 (_TlgWrite.c)
 */

void __fastcall TraceLoggingIrpIoctlFailedWithStatus(const struct _TlgProvider_t *a1, ULONGLONG a2)
{
  __int64 v2; // rcx
  const GUID *v3; // r8
  const GUID *v4; // r9
  __int16 v5; // ax
  __int16 v6; // ax
  __int16 v7; // [rsp+30h] [rbp-29h] BYREF
  __int16 v8; // [rsp+34h] [rbp-25h] BYREF
  int v9; // [rsp+38h] [rbp-21h] BYREF
  int v10; // [rsp+3Ch] [rbp-1Dh] BYREF
  EVENT_DATA_DESCRIPTOR pData; // [rsp+40h] [rbp-19h] BYREF
  __int16 *v12; // [rsp+60h] [rbp+7h]
  __int64 v13; // [rsp+68h] [rbp+Fh]
  __int16 *v14; // [rsp+70h] [rbp+17h]
  __int64 v15; // [rsp+78h] [rbp+1Fh]
  int *v16; // [rsp+80h] [rbp+27h]
  __int64 v17; // [rsp+88h] [rbp+2Fh]
  int *v18; // [rsp+90h] [rbp+37h]
  __int64 v19; // [rsp+98h] [rbp+3Fh]

  if ( (unsigned int)dword_1C001F000 > 5 && TlgKeywordOn(a1, a2) )
  {
    if ( v2 )
      v5 = *(_WORD *)(v2 + 32);
    else
      v5 = 0;
    v7 = v5;
    if ( v2 )
      v6 = *(_WORD *)(v2 + 34);
    else
      v6 = 0;
    v8 = v6;
    v12 = &v7;
    v14 = &v8;
    v16 = &v9;
    v18 = &v10;
    v9 = (int)v4;
    v10 = (int)v3;
    v13 = 2LL;
    v15 = 2LL;
    v17 = 4LL;
    v19 = 4LL;
    TlgWrite((TraceLoggingHProvider)v2, &unk_1C001ADB9, v3, v4, 6u, &pData);
  }
}
