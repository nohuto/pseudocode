/*
 * XREFs of ?Swap@RawUsageIndex@details_abi@wil@@QEAAXAEAV123@@Z @ 0x180014B3C
 * Callers:
 *     ?RetrieveUsageUnderLock@FeatureStateData@details_abi@wil@@AEAAXAEAUUsageIndexes@23@@Z @ 0x1800149E0 (-RetrieveUsageUnderLock@FeatureStateData@details_abi@wil@@AEAAXAEAUUsageIndexes@23@@Z.c)
 * Callees:
 *     ?HFree@DirectUI@@YAXPEAX@Z @ 0x1800475D0 (-HFree@DirectUI@@YAXPEAX@Z.c)
 */

void __fastcall wil::details_abi::RawUsageIndex::Swap(
        wil::details_abi::RawUsageIndex *this,
        wil::details_abi::RawUsageIndex *other)
{
  void *value; // rsi
  void *v5; // rax
  void *v6; // rcx
  void *v7; // rcx
  bool m_isDirty; // cl
  bool m_sourceNewer; // cl
  __int128 v10; // [rsp+20h] [rbp-18h]
  unsigned __int8 *bufferAllocEnd; // [rsp+40h] [rbp+8h]

  v10 = *(_OWORD *)&this->m_buffer.buffer;
  bufferAllocEnd = this->m_buffer.bufferAllocEnd;
  value = this->m_buffer.allocation.__ptr_.__value_;
  this->m_buffer.allocation.__ptr_.__value_ = 0LL;
  *(_OWORD *)&this->m_buffer.buffer = *(_OWORD *)&other->m_buffer.buffer;
  this->m_buffer.bufferAllocEnd = other->m_buffer.bufferAllocEnd;
  v5 = other->m_buffer.allocation.__ptr_.__value_;
  other->m_buffer.allocation.__ptr_.__value_ = 0LL;
  v6 = this->m_buffer.allocation.__ptr_.__value_;
  this->m_buffer.allocation.__ptr_.__value_ = v5;
  if ( v6 )
    DirectUI::HFree(v6);
  *(_OWORD *)&other->m_buffer.buffer = v10;
  other->m_buffer.bufferAllocEnd = bufferAllocEnd;
  v7 = other->m_buffer.allocation.__ptr_.__value_;
  other->m_buffer.allocation.__ptr_.__value_ = value;
  if ( v7 )
    DirectUI::HFree(v7);
  m_isDirty = this->m_isDirty;
  this->m_isDirty = other->m_isDirty;
  other->m_isDirty = m_isDirty;
  m_sourceNewer = this->m_sourceNewer;
  this->m_sourceNewer = other->m_sourceNewer;
  other->m_sourceNewer = m_sourceNewer;
}
