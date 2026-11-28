/*
 * XREFs of ?RecordUsage@RawUsageIndex@details_abi@wil@@QEAA_NPEAX_K01I@Z @ 0x18011DC94
 * Callers:
 *     ?RecordFeatureError@FeatureStateData@details_abi@wil@@QEAA_NIAEBUFEATURE_ERROR@@@Z @ 0x18011D9F8 (-RecordFeatureError@FeatureStateData@details_abi@wil@@QEAA_NIAEBUFEATURE_ERROR@@@Z.c)
 *     ?RecordUsage@?$UsageIndex@W4wil_details_ServiceReportingKind@@I$01@details_abi@wil@@QEAA_NW4wil_details_ServiceReportingKind@@II@Z @ 0x18011DC60 (-RecordUsage@-$UsageIndex@W4wil_details_ServiceReportingKind@@I$01@details_abi@wil@@QEAA_NW4wil_.c)
 * Callees:
 *     ?SetBuffer@RawUsageIndex@details_abi@wil@@QEAAXPEAX_K1@Z @ 0x1800146E8 (-SetBuffer@RawUsageIndex@details_abi@wil@@QEAAXPEAX_K1@Z.c)
 *     ?ensure@heap_buffer@details_abi@wil@@QEAA_N_K@Z @ 0x18002B568 (-ensure@heap_buffer@details_abi@wil@@QEAA_N_K@Z.c)
 *     ?HFree@DirectUI@@YAXPEAX@Z @ 0x1800475D0 (-HFree@DirectUI@@YAXPEAX@Z.c)
 *     ?RecordUsageInternal@RawUsageIndex@details_abi@wil@@AEAA_NPEAX_K01I@Z @ 0x18007B180 (-RecordUsageInternal@RawUsageIndex@details_abi@wil@@AEAA_NPEAX_K01I@Z.c)
 */

char __fastcall wil::details_abi::RawUsageIndex::RecordUsage(
        wil::details_abi::RawUsageIndex *this,
        void *indexData,
        size_t indexSize,
        void *valueData,
        size_t valueSize,
        unsigned int addend)
{
  unsigned __int64 v11; // rdx
  void *value; // rcx
  void *v13; // rdi
  wil::details_abi::heap_buffer heapBuffer; // [rsp+30h] [rbp-38h] BYREF

  if ( wil::details_abi::RawUsageIndex::RecordUsageInternal(this, indexData, indexSize, valueData, valueSize, addend) )
    return 1;
  v11 = indexSize + valueSize + 32;
  if ( this->m_buffer.buffer )
  {
    if ( this->m_allowGrowth )
      wil::details_abi::heap_buffer::ensure(&this->m_buffer, v11);
  }
  else
  {
    memset(&heapBuffer, 0, sizeof(heapBuffer));
    if ( wil::details_abi::heap_buffer::ensure(&heapBuffer, v11 + 10) )
    {
      wil::details_abi::RawUsageIndex::SetBuffer(
        this,
        heapBuffer.buffer,
        0LL,
        heapBuffer.bufferAllocEnd - heapBuffer.buffer);
      value = this->m_buffer.allocation.__ptr_.__value_;
      v13 = 0LL;
      this->m_buffer.allocation.__ptr_.__value_ = heapBuffer.allocation.__ptr_.__value_;
      if ( value )
        DirectUI::HFree(value);
      this->m_allowGrowth = 1;
    }
    else
    {
      v13 = heapBuffer.allocation.__ptr_.__value_;
    }
    if ( v13 )
      DirectUI::HFree(v13);
  }
  return wil::details_abi::RawUsageIndex::RecordUsageInternal(this, indexData, indexSize, valueData, valueSize, addend);
}
