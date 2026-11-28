/*
 * XREFs of ?SetBuffer@RawUsageIndex@details_abi@wil@@QEAAXPEAX_K1@Z @ 0x18003D3B0
 * Callers:
 *     ?RecordUsage@?$UsageIndex@W4wil_details_ServiceReportingKind@@I$0A@@details_abi@wil@@QEAA_NW4wil_details_ServiceReportingKind@@II@Z @ 0x1800624D8 (-RecordUsage@-$UsageIndex@W4wil_details_ServiceReportingKind@@I$0A@@details_abi@wil@@QEAA_NW4wil.c)
 *     ?RecordWnfUsageIndex@details_abi@wil@@YAXPEBU__WIL__WNF_STATE_NAME@@_KAEBVRawUsageIndex@12@@Z @ 0x1800633A8 (-RecordWnfUsageIndex@details_abi@wil@@YAXPEBU__WIL__WNF_STATE_NAME@@_KAEBVRawUsageIndex@12@@Z.c)
 *     wistd::_Func_impl_wistd::_Callable_obj__lambda_2f784ef15c303f2c8d3bec493a729414__0__wistd::details::function_allocator_wistd::_Func_class_bool_void_____ptr64_unsigned___int64_void_____ptr64_unsigned___int64_unsigned_int_wistd::_Nil_wistd::_Nil____bool_void_____ptr64_unsigned___int64_void_____ptr64_unsigned___int64_unsigned_int_wistd::_Nil_wistd::_Nil_::_Do_call @ 0x1800635A0 (wistd--_Func_impl_wistd--_Callable_obj__lambda_2f784ef15c303f2c8d3bec493a729414__0__wistd--detai.c)
 *     ?RecordUsage@RawUsageIndex@details_abi@wil@@QEAA_NPEAX_K01I@Z @ 0x18015FFF0 (-RecordUsage@RawUsageIndex@details_abi@wil@@QEAA_NPEAX_K01I@Z.c)
 * Callees:
 *     ?HFree@DirectUI@@YAXPEAX@Z @ 0x1800AE688 (-HFree@DirectUI@@YAXPEAX@Z.c)
 *     ?_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x180176074 (-_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z.c)
 */

void __fastcall wil::details_abi::RawUsageIndex::SetBuffer(
        wil::details_abi::RawUsageIndex *this,
        unsigned __int8 *buffer,
        unsigned __int64 size,
        unsigned __int64 alloc)
{
  void *Myptr; // rcx
  bool v9; // cl
  bool v10; // al
  void *retaddr; // [rsp+28h] [rbp+0h]

  if ( alloc < 0xA )
  {
    wil::details::in1diag3::_FailFast_Unexpected(retaddr, 0xB87u, "internal\\sdk\\inc\\wil\\staging.h");
    __debugbreak();
  }
  Myptr = this->m_buffer.allocation._Myptr;
  if ( Myptr )
  {
    DirectUI::HFree(Myptr);
    this->m_buffer.allocation._Myptr = 0LL;
  }
  this->m_buffer.buffer = buffer;
  this->m_buffer.bufferEnd = &buffer[size];
  this->m_sourceNewer = 0;
  v9 = size >= 0xA;
  this->m_buffer.bufferAllocEnd = &buffer[alloc];
  if ( size >= 0xA )
  {
    if ( *(_WORD *)buffer || (v10 = 0, *((_WORD *)buffer + 1) > this->c_usageDataVersion) )
      v10 = 1;
    this->m_sourceNewer = v10;
    if ( *(_WORD *)buffer
      || *((_WORD *)buffer + 1) != this->c_usageDataVersion
      || *((_WORD *)buffer + 2) != this->c_indexSize
      || buffer[8] != this->c_indexCountSize[0]
      || *((_WORD *)buffer + 3) != this->c_valueSize
      || buffer[9] != this->c_valueCountSize[0] )
    {
      v9 = 0;
    }
  }
  if ( !v9 )
  {
    *(_WORD *)buffer = 0;
    *((_WORD *)buffer + 1) = this->c_usageDataVersion;
    *((_WORD *)buffer + 2) = this->c_indexSize;
    buffer[8] = this->c_indexCountSize[0];
    *((_WORD *)buffer + 3) = this->c_valueSize;
    buffer[9] = this->c_valueCountSize[0];
    this->m_buffer.bufferEnd = this->m_buffer.buffer + 10;
  }
}
