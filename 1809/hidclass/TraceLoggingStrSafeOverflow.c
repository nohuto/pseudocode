/*
 * XREFs of TraceLoggingStrSafeOverflow @ 0x1C0017070
 * Callers:
 *     HidpGetDeviceFlags @ 0x1C0009C70 (HidpGetDeviceFlags.c)
 *     HidpQueryIdForClientPdo @ 0x1C002B640 (HidpQueryIdForClientPdo.c)
 *     HidpAddDevice @ 0x1C002C430 (HidpAddDevice.c)
 *     MakeClientPDOName @ 0x1C002D560 (MakeClientPDOName.c)
 *     SetPnpFailureDescription @ 0x1C0032D10 (SetPnpFailureDescription.c)
 * Callees:
 *     __security_check_cookie @ 0x1C000B880 (__security_check_cookie.c)
 *     _TlgKeywordOn @ 0x1C0012F00 (_TlgKeywordOn.c)
 *     _TlgWrite @ 0x1C0012F34 (_TlgWrite.c)
 *     _TlgCreateSz @ 0x1C0014D70 (_TlgCreateSz.c)
 */

void __fastcall TraceLoggingStrSafeOverflow(const struct _TlgProvider_t *a1, ULONGLONG a2)
{
  const CHAR *v2; // rcx
  int v3; // r8d
  LPCGUID v4; // r8
  LPCGUID v5; // r9
  int v6; // [rsp+30h] [rbp-68h] BYREF
  EVENT_DATA_DESCRIPTOR pData; // [rsp+40h] [rbp-58h] BYREF
  _EVENT_DATA_DESCRIPTOR pDesc; // [rsp+60h] [rbp-38h] BYREF
  int *v9; // [rsp+70h] [rbp-28h]
  int v10; // [rsp+78h] [rbp-20h]
  int v11; // [rsp+7Ch] [rbp-1Ch]

  if ( (unsigned int)dword_1C0025058 > 5 )
  {
    if ( TlgKeywordOn(a1, a2) )
    {
      v6 = v3;
      TlgCreateSz(&pDesc, v2);
      v11 = 0;
      v9 = &v6;
      v10 = 4;
      TlgWrite((TraceLoggingHProvider)4, &unk_1C0020063, v4, v5, 4u, &pData);
    }
  }
}
