/*
 * XREFs of ?DoCaptureState@BlackBox@Diagnostics@Microsoft@@QEAAXXZ @ 0x1800A46F0
 * Callers:
 *     ?CaptureState@LifetimeManager@Diagnostics@Microsoft@@SAXXZ @ 0x180072FDC (-CaptureState@LifetimeManager@Diagnostics@Microsoft@@SAXXZ.c)
 * Callees:
 *     __security_check_cookie @ 0x18000B150 (__security_check_cookie.c)
 *     _TlgWrite @ 0x180038CC4 (_TlgWrite.c)
 *     ?DumpCircularStringLog@BlackBox@Diagnostics@Microsoft@@AEAAXAEBUCircularStringLog@123@PEBG@Z @ 0x1800A47E0 (-DumpCircularStringLog@BlackBox@Diagnostics@Microsoft@@AEAAXAEBUCircularStringLog@123@PEBG@Z.c)
 */

void __fastcall Microsoft::Diagnostics::BlackBox::DoCaptureState(
        Microsoft::Diagnostics::BlackBox *this,
        __int64 a2,
        const GUID *a3,
        const GUID *a4)
{
  Microsoft::Diagnostics::BlackBox *v5; // rcx
  const GUID *v6; // r8
  const GUID *v7; // r9
  _BYTE pData[32]; // [rsp+30h] [rbp-38h] BYREF

  if ( (unsigned int)hProvider > 4 && (qword_1802D0100 & 0x80000) != 0 && (qword_1802D0108 & 0x80000) == qword_1802D0108 )
    TlgWrite((TraceLoggingHProvider)&hProvider, &unk_18022E003, a3, a4, 2u, (EVENT_DATA_DESCRIPTOR *)pData);
  Microsoft::Diagnostics::BlackBox::DumpCircularStringLog(
    this,
    (Microsoft::Diagnostics::BlackBox *)((char *)this + 96),
    L"Timer");
  Microsoft::Diagnostics::BlackBox::DumpCircularStringLog(
    v5,
    (Microsoft::Diagnostics::BlackBox *)((char *)this + 208),
    L"Http");
  if ( (unsigned int)hProvider > 4 && (qword_1802D0100 & 0x80000) != 0 && (qword_1802D0108 & 0x80000) == qword_1802D0108 )
    TlgWrite((TraceLoggingHProvider)&hProvider, &unk_18022DFD9, v6, v7, 2u, (EVENT_DATA_DESCRIPTOR *)pData);
}
