/*
 * XREFs of TraceLoggingIrpIoctlFailed @ 0x1C0007E38
 * Callers:
 *     HidpIrpMajorDeviceControl @ 0x1C0001E00 (HidpIrpMajorDeviceControl.c)
 *     GetHIDRawReportDescriptor @ 0x1C0027D24 (GetHIDRawReportDescriptor.c)
 *     HidpGetDeviceDescriptor @ 0x1C0028038 (HidpGetDeviceDescriptor.c)
 * Callees:
 *     _TlgCreateSz @ 0x1C0002ED0 (_TlgCreateSz.c)
 *     __security_check_cookie @ 0x1C0002F30 (__security_check_cookie.c)
 *     _TlgKeywordOn @ 0x1C0006FC4 (_TlgKeywordOn.c)
 *     _TlgWrite @ 0x1C0006FF8 (_TlgWrite.c)
 *     IsTraceLoggedRecently @ 0x1C000DB3C (IsTraceLoggedRecently.c)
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
  if ( !result && (unsigned int)dword_1C001F000 > 5 )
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
      return TlgWrite(v12, &unk_1C001ADFC, v13, v14, 6u, &pData);
    }
  }
  return result;
}
