/*
 * XREFs of ??0UsageIndexes@details_abi@wil@@QEAA@XZ @ 0x14005E764
 * Callers:
 *     ?ProcessShutdown@FeatureStateData@details_abi@wil@@QEAAXXZ @ 0x14005FD8C (-ProcessShutdown@FeatureStateData@details_abi@wil@@QEAAXXZ.c)
 *     ?RecordUsage@FeatureStateData@details_abi@wil@@QEAAXXZ @ 0x14005FF54 (-RecordUsage@FeatureStateData@details_abi@wil@@QEAAXXZ.c)
 * Callees:
 *     ??0RawUsageIndex@details_abi@wil@@QEAA@GGW4CountSize@12@G0@Z @ 0x1400164F0 (--0RawUsageIndex@details_abi@wil@@QEAA@GGW4CountSize@12@G0@Z.c)
 */

__int64 __fastcall wil::details_abi::UsageIndexes::UsageIndexes(wil::details_abi::UsageIndexes *this)
{
  __int64 v1; // r11
  __int16 v2; // r8
  char v3; // r9
  __int64 v4; // r11
  __int16 v5; // r8
  char v6; // r9
  __int64 v7; // r11

  wil::details_abi::RawUsageIndex::RawUsageIndex((__int64)this, 0, 4, 1, 4, 0);
  wil::details_abi::RawUsageIndex::RawUsageIndex(v1 + 64, 0, v2, v3, v2, 2);
  wil::details_abi::RawUsageIndex::RawUsageIndex(v4 + 128, 0, v5, v6, 0, v6);
  return v7;
}
