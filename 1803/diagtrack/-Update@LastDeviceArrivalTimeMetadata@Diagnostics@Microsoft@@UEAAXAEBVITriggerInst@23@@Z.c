/*
 * XREFs of ?Update@LastDeviceArrivalTimeMetadata@Diagnostics@Microsoft@@UEAAXAEBVITriggerInst@23@@Z @ 0x1800DA350
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x18000B150 (__security_check_cookie.c)
 *     _TlgWrite @ 0x180038CC4 (_TlgWrite.c)
 */

void __fastcall Microsoft::Diagnostics::LastDeviceArrivalTimeMetadata::Update(
        Microsoft::Diagnostics::LastDeviceArrivalTimeMetadata *this,
        const struct Microsoft::Diagnostics::ITriggerInst *a2)
{
  const GUID *v3; // r8
  const GUID *v4; // r9
  _FILETIME *v5; // rbx
  _FILETIME SystemTimeAsFileTime; // [rsp+30h] [rbp-48h] BYREF
  _BYTE pData[32]; // [rsp+38h] [rbp-40h] BYREF
  _FILETIME *v8; // [rsp+58h] [rbp-20h]
  int v9; // [rsp+60h] [rbp-18h]
  int v10; // [rsp+64h] [rbp-14h]

  GetSystemTimeAsFileTime(&SystemTimeAsFileTime);
  v5 = (_FILETIME *)((char *)this + 64);
  *v5 = SystemTimeAsFileTime;
  if ( (unsigned int)hProvider > 5 && (qword_1802D0100 & 0x402) != 0 && (qword_1802D0108 & 0x402) == qword_1802D0108 )
  {
    v10 = 0;
    v8 = v5;
    v9 = 8;
    TlgWrite((TraceLoggingHProvider)&hProvider, &unk_180230705, v3, v4, 3u, (EVENT_DATA_DESCRIPTOR *)pData);
  }
}
