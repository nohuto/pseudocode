/*
 * XREFs of ?Update@LastDeviceArrivalTimeMetadata@Diagnostics@Microsoft@@UEAAXAEBVITriggerInst@23@@Z @ 0x180103EB0
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x18000B450 (__security_check_cookie.c)
 *     _TlgKeywordOn @ 0x18003C88C (_TlgKeywordOn.c)
 *     _TlgWrite @ 0x18003C8B4 (_TlgWrite.c)
 */

void __fastcall Microsoft::Diagnostics::LastDeviceArrivalTimeMetadata::Update(
        Microsoft::Diagnostics::LastDeviceArrivalTimeMetadata *this,
        const struct Microsoft::Diagnostics::ITriggerInst *a2)
{
  _FILETIME *v3; // rbx
  const struct _TlgProvider_t *v4; // rcx
  const GUID *v5; // r8
  const GUID *v6; // r9
  _FILETIME SystemTimeAsFileTime; // [rsp+30h] [rbp-48h] BYREF
  _BYTE pData[32]; // [rsp+38h] [rbp-40h] BYREF
  _FILETIME *v9; // [rsp+58h] [rbp-20h]
  int v10; // [rsp+60h] [rbp-18h]
  int v11; // [rsp+64h] [rbp-14h]

  GetSystemTimeAsFileTime(&SystemTimeAsFileTime);
  v3 = (_FILETIME *)((char *)this + 64);
  *v3 = SystemTimeAsFileTime;
  if ( hProvider > 5u )
  {
    if ( TlgKeywordOn((TraceLoggingHProvider)&hProvider, 0x402uLL) )
    {
      v11 = 0;
      v9 = v3;
      v10 = 8;
      TlgWrite(v4, &unk_1802D9B02, v5, v6, 3u, (EVENT_DATA_DESCRIPTOR *)pData);
    }
  }
}
