/*
 * XREFs of ??0RawUsageIndex@details_abi@wil@@QEAA@GGW4CountSize@12@G0@Z @ 0x180014A90
 * Callers:
 *     ?RecordWnfUsageIndex@details_abi@wil@@YAXPEBU__WIL__WNF_STATE_NAME@@_KAEBVRawUsageIndex@12@@Z @ 0x180014318 (-RecordWnfUsageIndex@details_abi@wil@@YAXPEBU__WIL__WNF_STATE_NAME@@_KAEBVRawUsageIndex@12@@Z.c)
 *     ??0UsageIndexes@details_abi@wil@@QEAA@XZ @ 0x180014A30 (--0UsageIndexes@details_abi@wil@@QEAA@XZ.c)
 * Callees:
 *     ?GetSize@UsageIndexProperty@details_abi@wil@@QEBA_KXZ @ 0x180014B10 (-GetSize@UsageIndexProperty@details_abi@wil@@QEBA_KXZ.c)
 */

void __fastcall wil::details_abi::RawUsageIndex::RawUsageIndex(
        wil::details_abi::RawUsageIndex *this,
        unsigned __int16 version,
        unsigned __int16 indexSize,
        wil::details_abi::CountSize indexCountSize,
        unsigned __int16 valueSize,
        wil::details_abi::CountSize valueCountSize)
{
  wil::details_abi::RawUsageIndex *v6; // r10
  unsigned __int8 *v7; // rdx
  unsigned __int64 Size; // rax
  wil::details_abi::UsageIndexProperty v9; // [rsp+20h] [rbp-28h] BYREF

  v6 = this;
  this->c_usageDataVersion = version;
  v7 = 0LL;
  this->c_valueSize = valueSize;
  this->c_indexSize = indexSize;
  this->c_indexCountSize[0] = indexCountSize;
  this->c_valueCountSize[0] = valueCountSize;
  if ( valueSize )
  {
    v9.c_countSize[0] = valueCountSize;
    v9.c_size = valueSize;
    *(_OWORD *)&v9.countBuffer = 0LL;
    v9.count = 0;
    v9.size = 0;
    Size = wil::details_abi::UsageIndexProperty::GetSize(&v9);
  }
  else
  {
    Size = 0LL;
  }
  v6->c_fixedValueSize = Size;
  v6->m_buffer.buffer = v7;
  v6->m_buffer.bufferEnd = v7;
  v6->m_buffer.bufferAllocEnd = v7;
  v6->m_buffer.allocation.__ptr_.__value_ = v7;
  *(_WORD *)&v6->m_isDirty = (_WORD)v7;
  v6->m_allowGrowth = (char)v7;
}
