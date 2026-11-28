/*
 * XREFs of PciTraceLogUninitialize @ 0x1C005F3B4
 * Callers:
 *     PciDriverUnload @ 0x1C005C830 (PciDriverUnload.c)
 * Callees:
 *     __security_check_cookie @ 0x1C000B320 (__security_check_cookie.c)
 *     _TlgCreateSz @ 0x1C00138E4 (_TlgCreateSz.c)
 *     _TlgKeywordOn @ 0x1C001391C (_TlgKeywordOn.c)
 *     _TlgWrite @ 0x1C0013950 (_TlgWrite.c)
 */

__int64 __fastcall PciTraceLogUninitialize(const struct _TlgProvider_t *a1, ULONGLONG a2)
{
  TraceLoggingHProvider v2; // rcx
  LPCGUID v3; // r8
  LPCGUID v4; // r9
  EVENT_DATA_DESCRIPTOR pData; // [rsp+30h] [rbp-48h] BYREF
  _EVENT_DATA_DESCRIPTOR pDesc; // [rsp+50h] [rbp-28h] BYREF

  if ( (unsigned int)dword_1C002C0C8 > 5 && TlgKeywordOn(a1, a2) )
  {
    TlgCreateSz(&pDesc, "PCI TraceLogging Disabled!");
    TlgWrite(v2, &unk_1C0024F00, v3, v4, 3u, &pData);
  }
  EtwUnregister(RegHandle);
  RegHandle = 0LL;
  dword_1C002C0C8 = 0;
  return 0LL;
}
