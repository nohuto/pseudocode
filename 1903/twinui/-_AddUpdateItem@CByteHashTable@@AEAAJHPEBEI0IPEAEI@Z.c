/*
 * XREFs of ?_AddUpdateItem@CByteHashTable@@AEAAJHPEBEI0IPEAEI@Z @ 0x18031D018
 * Callers:
 *     ?CacheCallbackForItem@CAppInstanceView@@UEAAJPEFBU_ITEMID_CHILD@@PEAUIStreamedFileDataRequestedCallback@@@Z @ 0x180313F50 (-CacheCallbackForItem@CAppInstanceView@@UEAAJPEFBU_ITEMID_CHILD@@PEAUIStreamedFileDataRequestedC.c)
 *     ?AddPtr@?$CHashTable@XG@@QEAAJPEBGPEAX@Z @ 0x180326EEC (-AddPtr@-$CHashTable@XG@@QEAAJPEBGPEAX@Z.c)
 * Callees:
 *     ?Alloc@CTLocalAllocPolicy@@SAJPEAXK_KPEAPEAX@Z @ 0x18003E960 (-Alloc@CTLocalAllocPolicy@@SAJPEAXK_KPEAPEAX@Z.c)
 *     memcpy_0 @ 0x1800B027B (memcpy_0.c)
 *     memset_0 @ 0x1800B0293 (memset_0.c)
 *     ?_GetValueWorker@CByteHashTable@@AEBAJPEAUBHASHENTRY@1@PEAPEAEPEAHPEAEI@Z @ 0x18031E6A0 (-_GetValueWorker@CByteHashTable@@AEBAJPEAUBHASHENTRY@1@PEAPEAEPEAHPEAEI@Z.c)
 *     ?_GrowTable@CByteHashTable@@AEAAXXZ @ 0x18031E6EC (-_GrowTable@CByteHashTable@@AEAAXXZ.c)
 *     ?_LookupEntry@CByteHashTable@@AEBAPEAUBHASHENTRY@1@PEBEIPEAIPEAPEAU21@@Z @ 0x18031EEA4 (-_LookupEntry@CByteHashTable@@AEBAPEAUBHASHENTRY@1@PEBEIPEAIPEAPEAU21@@Z.c)
 */

__int64 __fastcall CByteHashTable::_AddUpdateItem(
        CByteHashTable *this,
        int fAdd,
        const unsigned __int8 *rgbKey,
        unsigned int cbKey,
        const unsigned __int8 *rgbValue,
        unsigned int rgbValueold,
        CByteHashTable::BHASHENTRY *cbValueOld,
        unsigned int fAdd_0)
{
  unsigned __int8 *phe; // rbx
  unsigned int prgbValue; // r14d
  size_t v12; // r15
  int ValueWorker; // esi
  CByteHashTable::BHASHENTRY *v15; // rax
  void *v16; // rcx
  unsigned __int8 **v17; // r8
  int *v18; // r9
  CByteHashTable::BHASHENTRY *v19; // rbp
  __int64 v20; // rbp
  CByteHashTable::BHASHENTRY *v21; // rbx

  phe = (unsigned __int8 *)cbValueOld;
  prgbValue = fAdd_0;
  v12 = cbKey;
  if ( cbValueOld )
    memset_0(cbValueOld, 0, fAdd_0);
  ValueWorker = -2147467259;
  if ( this->_rgpBuckets )
  {
    v15 = CByteHashTable::_LookupEntry(this, rgbKey, v12, &rgbValueold, 0LL);
    v19 = v15;
    if ( v15 )
    {
      if ( !fAdd )
      {
        ValueWorker = CByteHashTable::_GetValueWorker(this, v15, v17, v18, phe, prgbValue);
        if ( ValueWorker >= 0 )
        {
          if ( this->_cbValue == 8 )
          {
            ValueWorker = 0;
            *(CByteHashTable::BHASHENTRY **)((char *)&v19->pheNext + this->_cbAlignedOffsetValue) = *(CByteHashTable::BHASHENTRY **)rgbValue;
          }
          else
          {
            return (unsigned int)-2147467259;
          }
        }
      }
    }
    else if ( this->_cbValue == 8 )
    {
      v20 = rgbValueold;
      if ( rgbValueold < this->_cBuckets )
      {
        ValueWorker = CTLocalAllocPolicy::Alloc(
                        v16,
                        64,
                        (unsigned int)(v12 + this->_cbAlignedOffsetKey),
                        (void **)&cbValueOld);
        if ( ValueWorker >= 0 )
        {
          v21 = cbValueOld;
          cbValueOld->cbKey = v12;
          memcpy_0((char *)v21 + this->_cbAlignedOffsetKey, rgbKey, v12);
          memcpy_0((char *)v21 + this->_cbAlignedOffsetValue, rgbValue, this->_cbValue);
          v21->pheNext = this->_rgpBuckets[v20];
          this->_rgpBuckets[v20] = v21;
          if ( ++this->_cItems > this->_cBuckets )
            CByteHashTable::_GrowTable(this);
        }
      }
    }
  }
  return (unsigned int)ValueWorker;
}
