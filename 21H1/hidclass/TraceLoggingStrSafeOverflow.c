/*
 * XREFs of TraceLoggingStrSafeOverflow @ 0x1C00193A8
 * Callers:
 *     HidpGetDeviceFlags @ 0x1C000D8F0 (HidpGetDeviceFlags.c)
 *     HidpQueryIdForClientPdo @ 0x1C002E0C0 (HidpQueryIdForClientPdo.c)
 *     MakeClientPDOName @ 0x1C0030300 (MakeClientPDOName.c)
 *     HidpAddDevice @ 0x1C0030510 (HidpAddDevice.c)
 *     SetPnpFailureDescription @ 0x1C00357F0 (SetPnpFailureDescription.c)
 * Callees:
 *     _tlgKeywordOn @ 0x1C0001008 (_tlgKeywordOn.c)
 *     _tlgWriteTransfer_EtwWriteTransfer @ 0x1C000103C (_tlgWriteTransfer_EtwWriteTransfer.c)
 *     _tlgCreate1Sz_char @ 0x1C00010E4 (_tlgCreate1Sz_char.c)
 *     __security_check_cookie @ 0x1C000FC40 (__security_check_cookie.c)
 */

void TraceLoggingStrSafeOverflow()
{
  const CHAR *v0; // rcx
  __int64 v1; // r8
  __int64 v2; // r9
  int v3; // [rsp+30h] [rbp-68h] BYREF
  _EVENT_DATA_DESCRIPTOR v4; // [rsp+40h] [rbp-58h] BYREF
  _BYTE v5[16]; // [rsp+60h] [rbp-38h] BYREF
  int *v6; // [rsp+70h] [rbp-28h]
  int v7; // [rsp+78h] [rbp-20h]
  int v8; // [rsp+7Ch] [rbp-1Ch]

  if ( (unsigned int)dword_1C0027058 > 5 && tlgKeywordOn() )
  {
    tlgCreate1Sz_char((__int64)v5, v0);
    v8 = 0;
    v6 = &v3;
    v3 = v1;
    v7 = 4;
    tlgWriteTransfer_EtwWriteTransfer(4LL, (unsigned __int8 *)dword_1C0022E0A, v1, v2, 4u, &v4);
  }
}
