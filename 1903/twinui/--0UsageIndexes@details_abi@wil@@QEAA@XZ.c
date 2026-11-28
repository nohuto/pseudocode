/*
 * XREFs of ??0UsageIndexes@details_abi@wil@@QEAA@XZ @ 0x180014A30
 * Callers:
 *     ?RecordUsage@FeatureStateData@details_abi@wil@@QEAAXXZ @ 0x180014898 (-RecordUsage@FeatureStateData@details_abi@wil@@QEAAXXZ.c)
 *     ??0?$ProcessLocalStorageData@VFeatureStateData@details_abi@wil@@@details_abi@wil@@QEAA@$$QEAV?$unique_any_t@V?$mutex_t@V?$unique_storage@U?$resource_policy@PEAXP6AXPEAX@Z$1?CloseHandle@details@wil@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAXPEAX$0A@$$T@details@wil@@@details@wil@@Uerr_returncode_policy@3@@wil@@@2@$$QEAVSemaphoreValue@12@@Z @ 0x18011C188 (--0-$ProcessLocalStorageData@VFeatureStateData@details_abi@wil@@@details_abi@wil@@QEAA@$$QEAV-$u.c)
 *     ?ProcessShutdown@FeatureStateData@details_abi@wil@@QEAAXXZ @ 0x18011D7B0 (-ProcessShutdown@FeatureStateData@details_abi@wil@@QEAAXXZ.c)
 * Callees:
 *     ??0RawUsageIndex@details_abi@wil@@QEAA@GGW4CountSize@12@G0@Z @ 0x180014A90 (--0RawUsageIndex@details_abi@wil@@QEAA@GGW4CountSize@12@G0@Z.c)
 */

void __fastcall wil::details_abi::UsageIndexes::UsageIndexes(
        wil::details_abi::UsageIndexes *this,
        __int64 a2,
        __int64 a3,
        wil::details_abi::CountSize a4)
{
  wil::details_abi::RawUsageIndex *v4; // r11
  unsigned __int16 valueSize; // r8
  wil::details_abi::CountSize v6; // r9d
  wil::details_abi::CountSize v7; // r9d
  wil::details_abi::RawUsageIndex *v8; // r11
  unsigned __int16 v9; // r8
  wil::details_abi::CountSize valueCountSize; // [rsp+28h] [rbp-10h]
  wil::details_abi::CountSize valueCountSizea; // [rsp+28h] [rbp-10h]
  wil::details_abi::CountSize valueCountSizeb; // [rsp+28h] [rbp-10h]

  LOBYTE(valueCountSize) = 0;
  LOBYTE(a4) = 1;
  wil::details_abi::RawUsageIndex::RawUsageIndex(&this->device, 0, 4u, a4, 4u, valueCountSize);
  LOBYTE(valueCountSizea) = 2;
  wil::details_abi::RawUsageIndex::RawUsageIndex(v4 + 1, 0, valueSize, v6, valueSize, valueCountSizea);
  LOBYTE(valueCountSizeb) = v7;
  wil::details_abi::RawUsageIndex::RawUsageIndex(v8 + 2, 0, v9, v7, 0, valueCountSizeb);
}
