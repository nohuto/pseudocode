/*
 * XREFs of ?Compare@UsageIndexProperty@details_abi@wil@@QEBAHPEAX_K@Z @ 0x18011CDC8
 * Callers:
 *     ?RecordUsageInternal@RawUsageIndex@details_abi@wil@@AEAA_NPEAX_K01I@Z @ 0x18007B180 (-RecordUsageInternal@RawUsageIndex@details_abi@wil@@AEAA_NPEAX_K01I@Z.c)
 * Callees:
 *     memcmp_0 @ 0x1800B03B9 (memcmp_0.c)
 */

__int64 __fastcall wil::details_abi::UsageIndexProperty::Compare(
        wil::details_abi::UsageIndexProperty *this,
        void *indexData,
        size_t indexSize)
{
  __int64 size; // rax

  size = this->size;
  if ( indexSize == size )
    return (unsigned int)memcmp_0(indexData, this->value, indexSize);
  else
    return (unsigned int)(indexSize - size);
}
