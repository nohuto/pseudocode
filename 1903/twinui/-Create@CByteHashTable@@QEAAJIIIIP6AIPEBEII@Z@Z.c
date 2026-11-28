/*
 * XREFs of ?Create@CByteHashTable@@QEAAJIIIIP6AIPEBEII@Z@Z @ 0x180314AA4
 * Callers:
 *     ?_EnsureCallbackHashTable@CAppInstanceView@@AEAAJXZ @ 0x18031DBE8 (-_EnsureCallbackHashTable@CAppInstanceView@@AEAAJXZ.c)
 *     ?_AddItemToBasket@?$CPickerBasketBase@UIFileOpenPickerUI@Provider@Pickers@Storage@Windows@@U?$ITypedEventHandler@PEAVFileOpenPickerUI@Provider@Pickers@Storage@Windows@@PEAVFileRemovedEventArgs@2345@@Foundation@5@VCFileRemovedEventArgs@@@@IEAAJPEBGPEAUIBindCtx@@@Z @ 0x180329688 (-_AddItemToBasket@-$CPickerBasketBase@UIFileOpenPickerUI@Provider@Pickers@Storage@Windows@@U-$IT.c)
 * Callees:
 *     ?Alloc@CTLocalAllocPolicy@@SAJPEAXK_KPEAPEAX@Z @ 0x18003E960 (-Alloc@CTLocalAllocPolicy@@SAJPEAXK_KPEAPEAX@Z.c)
 */

__int64 __fastcall CByteHashTable::Create(
        CByteHashTable *this,
        unsigned int cBuckets,
        unsigned int cbValue,
        unsigned int cbAlignUnitKey)
{
  __int64 result; // rax

  this->_pfnCalculateHashKey = 0LL;
  this->_cbAlignedOffsetValue = 16;
  this->_cbValue = 8;
  this->_cbAlignedOffsetKey = 24;
  this->_rgpBuckets = 0LL;
  if ( !is_mul_ok(0x1FuLL, 8uLL) )
    return 2147942934LL;
  result = CTLocalAllocPolicy::Alloc(this, 64, 0xF8uLL, (void **)&this->_rgpBuckets);
  if ( (int)result >= 0 )
    this->_cBuckets = 31;
  return result;
}
