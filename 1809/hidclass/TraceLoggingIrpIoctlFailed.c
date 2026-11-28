/*
 * XREFs of TraceLoggingIrpIoctlFailed @ 0x1C0013A98
 * Callers:
 *     HidpIrpMajorDeviceControl @ 0x1C0004F50 (HidpIrpMajorDeviceControl.c)
 *     GetHIDRawReportDescriptor @ 0x1C002E3B4 (GetHIDRawReportDescriptor.c)
 *     HidpGetDeviceDescriptor @ 0x1C002E490 (HidpGetDeviceDescriptor.c)
 * Callees:
 *     __security_check_cookie @ 0x1C000B880 (__security_check_cookie.c)
 *     _TlgKeywordOn @ 0x1C0012F00 (_TlgKeywordOn.c)
 *     _TlgWrite @ 0x1C0012F34 (_TlgWrite.c)
 *     _TlgCreateSz @ 0x1C0014D70 (_TlgCreateSz.c)
 *     IsTraceLoggedRecently @ 0x1C00167EC (IsTraceLoggedRecently.c)
 */

BOOLEAN __fastcall TraceLoggingIrpIoctlFailed(__int64 a1, __int64 a2, __int64 a3)
{
  BOOLEAN result; // al
  ULONGLONG v4; // rdx
  const struct _TlgProvider_t *v5; // rcx
  __int64 v6; // rcx
  __int16 v7; // r8
  int v8; // r9d
  const CHAR *v9; // r10
  __int16 v10; // ax
  __int16 v11; // ax
  TraceLoggingHProvider v12; // rcx
  LPCGUID v13; // r8
  LPCGUID v14; // r9
  __int16 v15; // [rsp+30h] [rbp-29h] BYREF
  __int16 v16; // [rsp+34h] [rbp-25h] BYREF
  int v17; // [rsp+38h] [rbp-21h] BYREF
  EVENT_DATA_DESCRIPTOR pData; // [rsp+40h] [rbp-19h] BYREF
  __int16 *v19; // [rsp+60h] [rbp+7h]
  __int64 v20; // [rsp+68h] [rbp+Fh]
  __int16 *v21; // [rsp+70h] [rbp+17h]
  __int64 v22; // [rsp+78h] [rbp+1Fh]
  int *v23; // [rsp+80h] [rbp+27h]
  __int64 v24; // [rsp+88h] [rbp+2Fh]
  _EVENT_DATA_DESCRIPTOR pDesc; // [rsp+90h] [rbp+37h] BYREF

  result = IsTraceLoggedRecently(a1, a2, a3, (unsigned int)a2);
  if ( !result && (unsigned int)dword_1C0025058 > 5 )
  {
    result = TlgKeywordOn(v5, v4);
    if ( result )
    {
      if ( v6 )
        v10 = *(_WORD *)(v6 + 32);
      else
        v10 = v7;
      v15 = v10;
      if ( v6 )
        v11 = *(_WORD *)(v6 + 34);
      else
        v11 = v7;
      v16 = v11;
      v17 = v8;
      v19 = &v15;
      v20 = 2LL;
      v21 = &v16;
      v23 = &v17;
      v22 = 2LL;
      v24 = 4LL;
      TlgCreateSz(&pDesc, v9);
      return TlgWrite(v12, &unk_1C001FD69, v13, v14, 6u, &pData);
    }
  }
  return result;
}
