/*
 * XREFs of ??0UsageIndexes@details_abi@wil@@QAE@XZ @ 0x6990E7F8
 * Callers:
 *     ?RecordUsage@FeatureStateData@details_abi@wil@@QAEXXZ @ 0x6990DC28 (-RecordUsage@FeatureStateData@details_abi@wil@@QAEXXZ.c)
 *     ??0?$ProcessLocalStorageData@VFeatureStateData@details_abi@wil@@@details_abi@wil@@QAE@$$QAV?$unique_any_t@V?$mutex_t@V?$unique_storage@U?$resource_policy@PAXP6GXPAX@Z$1?CloseHandle@details@wil@@YGX0@ZU?$integral_constant@I$0A@@wistd@@PAXPAX$0A@$$T@details@wil@@@details@wil@@Uerr_returncode_policy@3@@wil@@@2@$$QAVSemaphoreValue@12@@Z @ 0x69A241A6 (--0-$ProcessLocalStorageData@VFeatureStateData@details_abi@wil@@@details_abi@wil@@QAE@$$QAV-$uni.c)
 *     ?ProcessShutdown@FeatureStateData@details_abi@wil@@QAEXXZ @ 0x69A24AE5 (-ProcessShutdown@FeatureStateData@details_abi@wil@@QAEXXZ.c)
 * Callees:
 *     ??0RawUsageIndex@details_abi@wil@@QAE@GGW4CountSize@12@G0@Z @ 0x6990E834 (--0RawUsageIndex@details_abi@wil@@QAE@GGW4CountSize@12@G0@Z.c)
 */

wil::details_abi::UsageIndexes *__thiscall wil::details_abi::UsageIndexes::UsageIndexes(
        wil::details_abi::UsageIndexes *this)
{
  wil::details_abi::RawUsageIndex::RawUsageIndex(this, 0, 4, 1, 4, 0);
  wil::details_abi::RawUsageIndex::RawUsageIndex((char *)this + 36, 0, 4, 1, 4, 2);
  wil::details_abi::RawUsageIndex::RawUsageIndex((char *)this + 72, 0, 4, 1, 0, 1);
  return this;
}
