/*
 * XREFs of ?NotifyInternetPresentUpdate@AsimovUploadQueue@Diagnostics@Microsoft@@QEAAXXZ @ 0x1800A0AD4
 * Callers:
 *     _lambda_e2f4b031e27aa1fec32f75f943169741_::operator() @ 0x180018A54 (_lambda_e2f4b031e27aa1fec32f75f943169741_--operator().c)
 * Callees:
 *     __security_check_cookie @ 0x18000B530 (__security_check_cookie.c)
 *     _TlgKeywordOn @ 0x180046A8C (_TlgKeywordOn.c)
 *     _TlgWrite @ 0x180046AB4 (_TlgWrite.c)
 *     ?ArmTimersIfStorageBuffersHaveData@AsimovUploadQueue@Diagnostics@Microsoft@@AEAAXV?$optional@VTriggerLatency@Diagnostics@Microsoft@@@std@@@Z @ 0x18006C838 (-ArmTimersIfStorageBuffersHaveData@AsimovUploadQueue@Diagnostics@Microsoft@@AEAAXV-$optional@VTr.c)
 */

void __fastcall Microsoft::Diagnostics::AsimovUploadQueue::NotifyInternetPresentUpdate(
        Microsoft::Diagnostics::AsimovUploadQueue *this)
{
  const GUID *v1; // r8
  const GUID *v2; // r9
  _BYTE pData[32]; // [rsp+38h] [rbp-30h] BYREF

  if ( hProvider > 4u && TlgKeywordOn((TraceLoggingHProvider)&hProvider, 0x1000uLL) )
    TlgWrite(this, &unk_1802AD2FD, v1, v2, 2u, (EVENT_DATA_DESCRIPTOR *)pData);
  Microsoft::Diagnostics::AsimovUploadQueue::ArmTimersIfStorageBuffersHaveData((__int64)this, 0);
}
