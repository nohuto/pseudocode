/*
 * XREFs of ?RecordUsage@?$UsageIndex@W4wil_details_ServiceReportingKind@@I$0A@@details_abi@wil@@QEAA_NW4wil_details_ServiceReportingKind@@II@Z @ 0x18007E59C
 * Callers:
 *     ?WilApiImpl_RecordFeatureUsage@details@wil@@YAXIIIPEBD@Z @ 0x18007E6A0 (-WilApiImpl_RecordFeatureUsage@details@wil@@YAXIIIPEBD@Z.c)
 * Callees:
 *     ?SetBuffer@RawUsageIndex@details_abi@wil@@QEAAXPEAX_K1@Z @ 0x1800146E8 (-SetBuffer@RawUsageIndex@details_abi@wil@@QEAAXPEAX_K1@Z.c)
 *     ?ensure@heap_buffer@details_abi@wil@@QEAA_N_K@Z @ 0x18002B568 (-ensure@heap_buffer@details_abi@wil@@QEAA_N_K@Z.c)
 *     ?HFree@DirectUI@@YAXPEAX@Z @ 0x1800475D0 (-HFree@DirectUI@@YAXPEAX@Z.c)
 *     ?RecordUsageInternal@RawUsageIndex@details_abi@wil@@AEAA_NPEAX_K01I@Z @ 0x18007B180 (-RecordUsageInternal@RawUsageIndex@details_abi@wil@@AEAA_NPEAX_K01I@Z.c)
 */

char __fastcall wil::details_abi::UsageIndex<enum wil_details_ServiceReportingKind,unsigned int,0>::RecordUsage(
        wil::details_abi::UsageIndex<enum wil_details_ServiceReportingKind,unsigned int,0> *this,
        wil_details_ServiceReportingKind index,
        unsigned int value,
        unsigned int a4)
{
  char v4; // di
  void *v7; // rcx
  void *v8; // rsi
  wil::details_abi::heap_buffer v9; // [rsp+30h] [rbp-20h] BYREF
  wil_details_ServiceReportingKind indexData; // [rsp+78h] [rbp+28h] BYREF
  unsigned int valueData; // [rsp+80h] [rbp+30h] BYREF

  valueData = value;
  indexData = index;
  v4 = 1;
  if ( !wil::details_abi::RawUsageIndex::RecordUsageInternal(this, &indexData, 4uLL, &valueData, 4uLL, 1u) )
  {
    if ( this->m_buffer.buffer )
    {
      if ( this->m_allowGrowth )
        wil::details_abi::heap_buffer::ensure(&this->m_buffer, 0x28uLL);
    }
    else
    {
      memset(&v9, 0, sizeof(v9));
      if ( wil::details_abi::heap_buffer::ensure(&v9, 0x32uLL) )
      {
        wil::details_abi::RawUsageIndex::SetBuffer(this, v9.buffer, 0LL, v9.bufferAllocEnd - v9.buffer);
        v7 = this->m_buffer.allocation.__ptr_.__value_;
        v8 = 0LL;
        this->m_buffer.allocation.__ptr_.__value_ = v9.allocation.__ptr_.__value_;
        if ( v7 )
          DirectUI::HFree(v7);
        this->m_allowGrowth = 1;
      }
      else
      {
        v8 = v9.allocation.__ptr_.__value_;
      }
      if ( v8 )
        DirectUI::HFree(v8);
    }
    return wil::details_abi::RawUsageIndex::RecordUsageInternal(this, &indexData, 4uLL, &valueData, 4uLL, 1u);
  }
  return v4;
}
