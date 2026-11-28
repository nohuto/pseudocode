/*
 * XREFs of ?NotifyInternetPresentUpdate@AsimovUploadQueue@Diagnostics@Microsoft@@QEAAXXZ @ 0x18008D840
 * Callers:
 *     _lambda_72c669464d8c6c40bcb34488ddf34d43_::operator() @ 0x18008AB58 (_lambda_72c669464d8c6c40bcb34488ddf34d43_--operator().c)
 * Callees:
 *     __security_check_cookie @ 0x18000B450 (__security_check_cookie.c)
 *     _TlgKeywordOn @ 0x18003C88C (_TlgKeywordOn.c)
 *     _TlgWrite @ 0x18003C8B4 (_TlgWrite.c)
 *     ?ArmTimersIfStorageBuffersHaveData@AsimovUploadQueue@Diagnostics@Microsoft@@AEAAXV?$optional@VTriggerLatency@Diagnostics@Microsoft@@@std@@@Z @ 0x18004A738 (-ArmTimersIfStorageBuffersHaveData@AsimovUploadQueue@Diagnostics@Microsoft@@AEAAXV-$optional@VTr.c)
 */

void __fastcall Microsoft::Diagnostics::AsimovUploadQueue::NotifyInternetPresentUpdate(
        Microsoft::Diagnostics::AsimovUploadQueue *this)
{
  const GUID *v1; // r8
  const GUID *v2; // r9
  _BYTE pData[32]; // [rsp+38h] [rbp-30h] BYREF

  if ( hProvider > 4u && TlgKeywordOn((TraceLoggingHProvider)&hProvider, 0x1000uLL) )
    TlgWrite(this, &unk_1802D4748, v1, v2, 2u, (EVENT_DATA_DESCRIPTOR *)pData);
  Microsoft::Diagnostics::AsimovUploadQueue::ArmTimersIfStorageBuffersHaveData((__int64)this, 0);
}
