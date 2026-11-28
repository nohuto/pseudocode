/*
 * XREFs of ?SetBuffer@RawUsageIndex@details_abi@wil@@QEAAXPEAX_K1@Z @ 0x1800146E8
 * Callers:
 *     ?RecordWnfUsageIndex@details_abi@wil@@YAXPEBU__WIL__WNF_STATE_NAME@@_KAEBVRawUsageIndex@12@@Z @ 0x180014318 (-RecordWnfUsageIndex@details_abi@wil@@YAXPEBU__WIL__WNF_STATE_NAME@@_KAEBVRawUsageIndex@12@@Z.c)
 *     wistd::__function::__func__lambda_8db0ce862824541f40dfb767113f1e28__bool___cdecl(void___unsigned___int64_void___unsigned___int64_unsigned_int)_::operator() @ 0x18002AD50 (wistd--__function--__func__lambda_8db0ce862824541f40dfb767113f1e28__bool___cdecl(void___unsigned.c)
 *     ?RecordUsage@?$UsageIndex@W4wil_details_ServiceReportingKind@@I$0A@@details_abi@wil@@QEAA_NW4wil_details_ServiceReportingKind@@II@Z @ 0x18007E59C (-RecordUsage@-$UsageIndex@W4wil_details_ServiceReportingKind@@I$0A@@details_abi@wil@@QEAA_NW4wil.c)
 *     ?RecordUsage@RawUsageIndex@details_abi@wil@@QEAA_NPEAX_K01I@Z @ 0x18011DC94 (-RecordUsage@RawUsageIndex@details_abi@wil@@QEAA_NPEAX_K01I@Z.c)
 * Callees:
 *     ?HFree@DirectUI@@YAXPEAX@Z @ 0x1800475D0 (-HFree@DirectUI@@YAXPEAX@Z.c)
 *     ?_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x1801102C8 (-_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z.c)
 */

void __fastcall wil::details_abi::RawUsageIndex::SetBuffer(
        wil::details_abi::RawUsageIndex *this,
        unsigned __int8 *buffer,
        unsigned __int64 size,
        unsigned __int64 alloc)
{
  void *value; // rcx
  bool v9; // al
  void *retaddr; // [rsp+28h] [rbp+0h]

  if ( alloc < 0xA )
  {
    wil::details::in1diag3::_FailFast_Unexpected(retaddr, 0xC5Eu, "internal\\sdk\\inc\\wil\\staging.h");
    __debugbreak();
  }
  value = this->m_buffer.allocation.__ptr_.__value_;
  this->m_buffer.allocation.__ptr_.__value_ = 0LL;
  if ( value )
    DirectUI::HFree(value);
  this->m_buffer.buffer = buffer;
  this->m_buffer.bufferEnd = &buffer[size];
  this->m_buffer.bufferAllocEnd = &buffer[alloc];
  this->m_sourceNewer = 0;
  if ( size < 0xA )
    goto LABEL_13;
  if ( *(_WORD *)buffer || (v9 = 0, *((_WORD *)buffer + 1) > this->c_usageDataVersion) )
    v9 = 1;
  this->m_sourceNewer = v9;
  if ( *(_WORD *)buffer
    || *((_WORD *)buffer + 1) != this->c_usageDataVersion
    || *((_WORD *)buffer + 2) != this->c_indexSize
    || buffer[8] != this->c_indexCountSize[0]
    || *((_WORD *)buffer + 3) != this->c_valueSize
    || buffer[9] != this->c_valueCountSize[0] )
  {
LABEL_13:
    *(_WORD *)buffer = 0;
    *((_WORD *)buffer + 1) = this->c_usageDataVersion;
    *((_WORD *)buffer + 2) = this->c_indexSize;
    buffer[8] = this->c_indexCountSize[0];
    *((_WORD *)buffer + 3) = this->c_valueSize;
    buffer[9] = this->c_valueCountSize[0];
    this->m_buffer.bufferEnd = this->m_buffer.buffer + 10;
  }
}
