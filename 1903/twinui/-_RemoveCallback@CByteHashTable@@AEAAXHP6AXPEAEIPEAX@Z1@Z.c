/*
 * XREFs of ?_RemoveCallback@CByteHashTable@@AEAAXHP6AXPEAEIPEAX@Z1@Z @ 0x18031F358
 * Callers:
 *     ??1?$CPickerBasketBase@UIFileOpenPickerUI@Provider@Pickers@Storage@Windows@@U?$ITypedEventHandler@PEAVFileOpenPickerUI@Provider@Pickers@Storage@Windows@@PEAVFileRemovedEventArgs@2345@@Foundation@5@VCFileRemovedEventArgs@@@@MEAA@XZ @ 0x180312D84 (--1-$CPickerBasketBase@UIFileOpenPickerUI@Provider@Pickers@Storage@Windows@@U-$ITypedEventHandle.c)
 *     ??1CAppInstanceView@@UEAA@XZ @ 0x180312F04 (--1CAppInstanceView@@UEAA@XZ.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 */

void __fastcall CByteHashTable::_RemoveCallback(
        CByteHashTable *this,
        int pCallback,
        void (__fastcall *pvState)(unsigned __int8 *, unsigned int, void *),
        void *fDestroy)
{
  __int64 i; // rsi
  CByteHashTable::BHASHENTRY **rgpBuckets; // rax
  CByteHashTable::BHASHENTRY *v9; // rdi
  CByteHashTable::BHASHENTRY *v10; // rcx
  CByteHashTable::BHASHENTRY **v11; // rcx

  for ( i = 0LL; (unsigned int)i < this->_cBuckets; i = (unsigned int)(i + 1) )
  {
    rgpBuckets = this->_rgpBuckets;
    v9 = rgpBuckets[i];
    if ( v9 )
    {
      do
      {
        if ( pvState )
          pvState((unsigned __int8 *)v9 + this->_cbAlignedOffsetValue, this->_cbValue, fDestroy);
        v10 = v9;
        v9 = v9->pheNext;
        LocalFree(v10);
      }
      while ( v9 );
      rgpBuckets = this->_rgpBuckets;
    }
    rgpBuckets[i] = 0LL;
  }
  v11 = this->_rgpBuckets;
  this->_cItems = 0;
  this->_cBuckets = 0;
  LocalFree(v11);
  this->_rgpBuckets = 0LL;
}
