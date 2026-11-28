/*
 * XREFs of ?RetrieveUsageUnderLock@FeatureStateData@details_abi@wil@@AEAAXAEAUUsageIndexes@23@@Z @ 0x1800149E0
 * Callers:
 *     ?RecordUsage@FeatureStateData@details_abi@wil@@QEAAXXZ @ 0x180014898 (-RecordUsage@FeatureStateData@details_abi@wil@@QEAAXXZ.c)
 *     ?ProcessShutdown@FeatureStateData@details_abi@wil@@QEAAXXZ @ 0x18011D7B0 (-ProcessShutdown@FeatureStateData@details_abi@wil@@QEAAXXZ.c)
 * Callees:
 *     ?Swap@RawUsageIndex@details_abi@wil@@QEAAXAEAV123@@Z @ 0x180014B3C (-Swap@RawUsageIndex@details_abi@wil@@QEAAXAEAV123@@Z.c)
 */

void __fastcall wil::details_abi::FeatureStateData::RetrieveUsageUnderLock(
        wil::details_abi::FeatureStateData *this,
        wil::details_abi::UsageIndexes *usageToRecord)
{
  if ( this->m_usage.device.m_isDirty )
    wil::details_abi::RawUsageIndex::Swap(&usageToRecord->device, &this->m_usage.device);
  if ( this->m_usage.unique.m_isDirty )
    wil::details_abi::RawUsageIndex::Swap(&usageToRecord->unique, &this->m_usage.unique);
  if ( this->m_usage.error.m_isDirty )
    wil::details_abi::RawUsageIndex::Swap(&usageToRecord->error, &this->m_usage.error);
}
