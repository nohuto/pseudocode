/*
 * XREFs of PciTraceLogUninitialize @ 0x1C005633C
 * Callers:
 *     PciDriverUnload @ 0x1C0053A70 (PciDriverUnload.c)
 * Callees:
 *     __security_check_cookie @ 0x1C000B090 (__security_check_cookie.c)
 *     _TlgCreateSz @ 0x1C00131A4 (_TlgCreateSz.c)
 *     _TlgKeywordOn @ 0x1C00131DC (_TlgKeywordOn.c)
 *     _TlgWrite @ 0x1C0013210 (_TlgWrite.c)
 */

__int64 __fastcall PciTraceLogUninitialize(const struct _TlgProvider_t *a1, ULONGLONG a2)
{
  TraceLoggingHProvider v2; // rcx
  LPCGUID v3; // r8
  LPCGUID v4; // r9
  EVENT_DATA_DESCRIPTOR pData; // [rsp+30h] [rbp-48h] BYREF
  _EVENT_DATA_DESCRIPTOR pDesc; // [rsp+50h] [rbp-28h] BYREF

  if ( (unsigned int)dword_1C002A0D0 > 5 && TlgKeywordOn(a1, a2) )
  {
    TlgCreateSz(&pDesc, "PCI TraceLogging Disabled!");
    TlgWrite(v2, &unk_1C0022E68, v3, v4, 3u, &pData);
  }
  EtwUnregister(RegHandle);
  RegHandle = 0LL;
  dword_1C002A0D0 = 0;
  return 0LL;
}
