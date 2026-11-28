/*
 * XREFs of ?_RemoveCallback@CByteHashTable@@AEAAXHP6AXPEAEIPEAX@Z1@Z @ 0x180353350
 * Callers:
 *     ??1?$CPickerBasketBase@UIFileOpenPickerUI@Provider@Pickers@Storage@Windows@@U?$ITypedEventHandler@PEAVFileOpenPickerUI@Provider@Pickers@Storage@Windows@@PEAVFileRemovedEventArgs@2345@@Foundation@5@VCFileRemovedEventArgs@@@@MEAA@XZ @ 0x180347A48 (--1-$CPickerBasketBase@UIFileOpenPickerUI@Provider@Pickers@Storage@Windows@@U-$ITypedEventHandle.c)
 *     ??1CAppInstanceView@@UEAA@XZ @ 0x180347BE4 (--1CAppInstanceView@@UEAA@XZ.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 */

void __fastcall CByteHashTable::_RemoveCallback(
        CByteHashTable *this,
        int pCallback,
        void (__fastcall *pvState)(unsigned __int8 *, unsigned int, void *),
        void *fDestroy)
{
  __int64 i; // rsi
  CByteHashTable::BHASHENTRY *v8; // rdi
  CByteHashTable::BHASHENTRY *v9; // rcx
  CByteHashTable::BHASHENTRY **rgpBuckets; // rcx

  for ( i = 0LL; (unsigned int)i < this->_cBuckets; i = (unsigned int)(i + 1) )
  {
    v8 = this->_rgpBuckets[i];
    while ( v8 )
    {
      if ( pvState )
        pvState((unsigned __int8 *)v8 + this->_cbAlignedOffsetValue, this->_cbValue, fDestroy);
      v9 = v8;
      v8 = v8->pheNext;
      LocalFree(v9);
    }
    this->_rgpBuckets[i] = 0LL;
  }
  rgpBuckets = this->_rgpBuckets;
  this->_cItems = 0;
  this->_cBuckets = 0;
  LocalFree(rgpBuckets);
  this->_rgpBuckets = 0LL;
}
