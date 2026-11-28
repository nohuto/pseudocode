/*
 * XREFs of ??1UsageIndexes@details_abi@wil@@QEAA@XZ @ 0x1800148FC
 * Callers:
 *     ?RecordUsage@FeatureStateData@details_abi@wil@@QEAAXXZ @ 0x180014898 (-RecordUsage@FeatureStateData@details_abi@wil@@QEAAXXZ.c)
 *     ??_G?$ProcessLocalStorageData@VFeatureStateData@details_abi@wil@@@details_abi@wil@@QEAAPEAXI@Z @ 0x18011C6A8 (--_G-$ProcessLocalStorageData@VFeatureStateData@details_abi@wil@@@details_abi@wil@@QEAAPEAXI@Z.c)
 *     ?ProcessShutdown@FeatureStateData@details_abi@wil@@QEAAXXZ @ 0x18011D7B0 (-ProcessShutdown@FeatureStateData@details_abi@wil@@QEAAXXZ.c)
 * Callees:
 *     ?HFree@DirectUI@@YAXPEAX@Z @ 0x1800475D0 (-HFree@DirectUI@@YAXPEAX@Z.c)
 */

void __fastcall wil::details_abi::UsageIndexes::~UsageIndexes(wil::details_abi::UsageIndexes *this)
{
  void *value; // rcx
  void *v3; // rcx
  void *v4; // rcx

  value = this->error.m_buffer.allocation.__ptr_.__value_;
  this->error.m_buffer.allocation.__ptr_.__value_ = 0LL;
  if ( value )
    DirectUI::HFree(value);
  v3 = this->unique.m_buffer.allocation.__ptr_.__value_;
  this->unique.m_buffer.allocation.__ptr_.__value_ = 0LL;
  if ( v3 )
    DirectUI::HFree(v3);
  v4 = this->device.m_buffer.allocation.__ptr_.__value_;
  this->device.m_buffer.allocation.__ptr_.__value_ = 0LL;
  if ( v4 )
    DirectUI::HFree(v4);
}
