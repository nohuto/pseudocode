/*
 * XREFs of TraceLoggingIrpIoctlFailed @ 0x1C0015B90
 * Callers:
 *     HidpIrpMajorDeviceControl @ 0x1C0006680 (HidpIrpMajorDeviceControl.c)
 *     GetHIDRawReportDescriptor @ 0x1C0032E8C (GetHIDRawReportDescriptor.c)
 *     HidpGetDeviceDescriptor @ 0x1C00330C8 (HidpGetDeviceDescriptor.c)
 * Callees:
 *     _tlgKeywordOn @ 0x1C0001008 (_tlgKeywordOn.c)
 *     _tlgWriteTransfer_EtwWriteTransfer @ 0x1C000103C (_tlgWriteTransfer_EtwWriteTransfer.c)
 *     _tlgCreate1Sz_char @ 0x1C00010E4 (_tlgCreate1Sz_char.c)
 *     __security_check_cookie @ 0x1C000FC40 (__security_check_cookie.c)
 *     IsTraceLoggedRecently @ 0x1C0018C74 (IsTraceLoggedRecently.c)
 */

char __fastcall TraceLoggingIrpIoctlFailed(__int64 a1, __int64 a2, __int64 a3)
{
  char result; // al
  __int64 v4; // rcx
  __int16 v5; // r8
  int v6; // r9d
  const CHAR *v7; // r10
  __int16 v8; // ax
  __int16 v9; // ax
  __int64 v10; // r8
  __int64 v11; // r9
  __int16 v12; // [rsp+30h] [rbp-29h] BYREF
  __int16 v13; // [rsp+34h] [rbp-25h] BYREF
  int v14; // [rsp+38h] [rbp-21h] BYREF
  _EVENT_DATA_DESCRIPTOR v15; // [rsp+40h] [rbp-19h] BYREF
  __int16 *v16; // [rsp+60h] [rbp+7h]
  __int64 v17; // [rsp+68h] [rbp+Fh]
  __int16 *v18; // [rsp+70h] [rbp+17h]
  __int64 v19; // [rsp+78h] [rbp+1Fh]
  int *v20; // [rsp+80h] [rbp+27h]
  __int64 v21; // [rsp+88h] [rbp+2Fh]
  _BYTE v22[16]; // [rsp+90h] [rbp+37h] BYREF

  result = IsTraceLoggedRecently(a1, a2, a3, (unsigned int)a2);
  if ( !result && (unsigned int)dword_1C0027058 > 5 )
  {
    result = tlgKeywordOn();
    if ( result )
    {
      if ( v4 )
        v8 = *(_WORD *)(v4 + 108);
      else
        v8 = v5;
      v12 = v8;
      v16 = &v12;
      v17 = 2LL;
      if ( v4 )
        v9 = *(_WORD *)(v4 + 110);
      else
        v9 = v5;
      v13 = v9;
      v19 = 2LL;
      v18 = &v13;
      v14 = v6;
      v20 = &v14;
      v21 = 4LL;
      tlgCreate1Sz_char((__int64)v22, v7);
      return tlgWriteTransfer_EtwWriteTransfer((__int64)&v15, (unsigned __int8 *)dword_1C0022B1C, v10, v11, 6u, &v15);
    }
  }
  return result;
}
