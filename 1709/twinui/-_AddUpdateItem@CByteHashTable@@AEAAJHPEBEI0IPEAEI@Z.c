/*
 * XREFs of ?_AddUpdateItem@CByteHashTable@@AEAAJHPEBEI0IPEAEI@Z @ 0x180351198
 * Callers:
 *     ?CacheCallbackForItem@CAppInstanceView@@UEAAJPEFBU_ITEMID_CHILD@@PEAUIStreamedFileDataRequestedCallback@@@Z @ 0x180348D30 (-CacheCallbackForItem@CAppInstanceView@@UEAAJPEFBU_ITEMID_CHILD@@PEAUIStreamedFileDataRequestedC.c)
 *     ?AddPtr@?$CHashTable@XG@@QEAAJPEBGPEAX@Z @ 0x18035B378 (-AddPtr@-$CHashTable@XG@@QEAAJPEBGPEAX@Z.c)
 * Callees:
 *     ?Alloc@CTLocalAllocPolicy@@SAJPEAXK_KPEAPEAX@Z @ 0x180021E2C (-Alloc@CTLocalAllocPolicy@@SAJPEAXK_KPEAPEAX@Z.c)
 *     memset_0 @ 0x1800EEDA8 (memset_0.c)
 *     memcpy_0 @ 0x1800F0208 (memcpy_0.c)
 *     ?_GetValueWorker@CByteHashTable@@AEBAJPEAUBHASHENTRY@1@PEAPEAEPEAHPEAEI@Z @ 0x180352728 (-_GetValueWorker@CByteHashTable@@AEBAJPEAUBHASHENTRY@1@PEAPEAEPEAHPEAEI@Z.c)
 *     ?_GrowTable@CByteHashTable@@AEAAXXZ @ 0x180352784 (-_GrowTable@CByteHashTable@@AEAAXXZ.c)
 *     ?_LookupEntry@CByteHashTable@@AEBAPEAUBHASHENTRY@1@PEBEIPEAIPEAPEAU21@@Z @ 0x180352EE0 (-_LookupEntry@CByteHashTable@@AEBAPEAUBHASHENTRY@1@PEBEIPEAIPEAPEAU21@@Z.c)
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
  signed int ValueWorker; // edi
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
  ValueWorker = this->_rgpBuckets == 0LL ? 0x80004005 : 0;
  if ( this->_rgpBuckets )
  {
    ValueWorker = -2147467259;
    v15 = CByteHashTable::_LookupEntry(this, rgbKey, v12, &rgbValueold, 0LL);
    v19 = v15;
    if ( v15 )
    {
      if ( !fAdd )
      {
        ValueWorker = CByteHashTable::_GetValueWorker(this, v15, v17, v18, phe, prgbValue);
        if ( ValueWorker >= 0 )
        {
          ValueWorker = this->_cbValue != 8 ? 0x80004005 : 0;
          if ( this->_cbValue == 8 )
            *(CByteHashTable::BHASHENTRY **)((char *)&v19->pheNext + this->_cbAlignedOffsetValue) = *(CByteHashTable::BHASHENTRY **)rgbValue;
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
