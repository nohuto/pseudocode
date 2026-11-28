/*
 * XREFs of TraceLoggingIoAllocateWorkItemFailed @ 0x1C0015774
 * Callers:
 *     HidpIrpMajorRead @ 0x1C0002CE0 (HidpIrpMajorRead.c)
 *     HidpAddDevice @ 0x1C002C430 (HidpAddDevice.c)
 * Callees:
 *     __security_check_cookie @ 0x1C000B880 (__security_check_cookie.c)
 *     _TlgKeywordOn @ 0x1C0012F00 (_TlgKeywordOn.c)
 *     _TlgWrite @ 0x1C0012F34 (_TlgWrite.c)
 */

void __fastcall TraceLoggingIoAllocateWorkItemFailed(const struct _TlgProvider_t *a1, ULONGLONG a2)
{
  const struct _TlgProvider_t *v2; // rcx
  const GUID *v3; // r8
  const GUID *v4; // r9
  EVENT_DATA_DESCRIPTOR pData; // [rsp+30h] [rbp-38h] BYREF

  if ( (unsigned int)dword_1C0025058 > 5 )
  {
    if ( TlgKeywordOn(a1, a2) )
      TlgWrite(v2, &unk_1C001FF77, v3, v4, 2u, &pData);
  }
}
