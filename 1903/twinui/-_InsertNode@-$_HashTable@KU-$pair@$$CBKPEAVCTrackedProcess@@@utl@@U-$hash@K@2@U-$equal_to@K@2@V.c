/*
 * XREFs of ?_InsertNode@?$_HashTable@KU?$pair@$$CBKPEAVCTrackedProcess@@@utl@@U?$hash@K@2@U?$equal_to@K@2@V?$allocator@U?$pair@$$CBKPEAVCTrackedProcess@@@utl@@@2@$0A@@utl@@AEAA?AV?$_DlistIt@U?$_HashNode@U?$pair@$$CBKPEAVCTrackedProcess@@@utl@@@utl@@U?$pair@$$CBKPEAVCTrackedProcess@@@2@@2@PEAU?$_HashNode@U?$pair@$$CBKPEAVCTrackedProcess@@@utl@@@2@0_K@Z @ 0x18001C370
 * Callers:
 *     ??$_InsertImpl@U?$pair@KPEAVCTrackedProcess@@@utl@@@?$_HashTable@KU?$pair@$$CBKPEAVCTrackedProcess@@@utl@@U?$hash@K@2@U?$equal_to@K@2@V?$allocator@U?$pair@$$CBKPEAVCTrackedProcess@@@utl@@@2@$0A@@utl@@AEAA?AU?$pair@V?$_DlistIt@U?$_HashNode@U?$pair@$$CBKPEAVCTrackedProcess@@@utl@@@utl@@U?$pair@$$CBKPEAVCTrackedProcess@@@2@@utl@@_N@1@U?$integral_constant@_N$0A@@1@V?$_DlistConstIt@U?$_HashNode@U?$pair@$$CBKPEAVCTrackedProcess@@@utl@@@utl@@U?$pair@$$CBKPEAVCTrackedProcess@@@2@@1@$$QEAU?$pair@KPEAVCTrackedProcess@@@1@@Z @ 0x18001C26C (--$_InsertImpl@U-$pair@KPEAVCTrackedProcess@@@utl@@@-$_HashTable@KU-$pair@$$CBKPEAVCTrackedProce.c)
 * Callees:
 *     ?_Rehash@?$_HashTable@KU?$pair@$$CBKPEAVCTrackedProcess@@@utl@@U?$hash@K@2@U?$equal_to@K@2@V?$allocator@U?$pair@$$CBKPEAVCTrackedProcess@@@utl@@@2@$0A@@utl@@AEAA_NE@Z @ 0x18017C928 (-_Rehash@-$_HashTable@KU-$pair@$$CBKPEAVCTrackedProcess@@@utl@@U-$hash@K@2@U-$equal_to@K@2@V-$al.c)
 */

utl::_DlistIt<utl::_HashNode<utl::pair<unsigned long const ,CTrackedProcess *> >,utl::pair<unsigned long const ,CTrackedProcess *> > *__fastcall utl::_HashTable<unsigned long,utl::pair<unsigned long const,CTrackedProcess *>,utl::hash<unsigned long>,utl::equal_to<unsigned long>,utl::allocator<utl::pair<unsigned long const,CTrackedProcess *>>,0>::_InsertNode(
        utl::_HashTable<unsigned long,utl::pair<unsigned long const ,CTrackedProcess *>,utl::hash<unsigned long>,utl::equal_to<unsigned long>,utl::allocator<utl::pair<unsigned long const ,CTrackedProcess *> >,0> *this,
        utl::_DlistIt<utl::_HashNode<utl::pair<unsigned long const ,CTrackedProcess *> >,utl::pair<unsigned long const ,CTrackedProcess *> > *result,
        utl::_HashNode<utl::pair<unsigned long const ,CTrackedProcess *> > *_PosPtr,
        utl::_HashNode<utl::pair<unsigned long const ,CTrackedProcess *> > *_NewPtr,
        unsigned __int64 _MixedHash)
{
  utl::_HashBucket<utl::pair<unsigned long const ,CTrackedProcess *> > *v7; // r10
  utl::_HashNode<utl::pair<unsigned long const ,CTrackedProcess *> > *MyDprev; // rax
  unsigned __int8 MyTableSize; // cl
  unsigned __int64 v10; // r8
  unsigned __int64 MyLoadFactor; // rax

  v7 = &this->_MyBuckets[_MixedHash & ((8LL << this->_MyTableSize) - 1)];
  if ( !_PosPtr )
  {
    v7->_FirstPtr = _NewPtr;
    _PosPtr = (utl::_HashNode<utl::pair<unsigned long const ,CTrackedProcess *> > *)this;
LABEL_3:
    v7->_LastPtr = _NewPtr;
    goto LABEL_4;
  }
  if ( v7->_FirstPtr == _PosPtr )
  {
    v7->_FirstPtr = _NewPtr;
  }
  else if ( v7->_LastPtr->_MyDnext == _PosPtr )
  {
    goto LABEL_3;
  }
LABEL_4:
  MyDprev = _PosPtr->_MyDprev;
  _NewPtr->_MyDnext = _PosPtr;
  _NewPtr->_MyDprev = MyDprev;
  result->_MyNodePtr = _NewPtr;
  MyDprev->_MyDnext = _NewPtr;
  _PosPtr->_MyDprev = _NewPtr;
  MyTableSize = this->_MyTableSize;
  v10 = this->_MySize + 1;
  MyLoadFactor = this->_MyLoadFactor;
  this->_MySize = v10;
  if ( MyLoadFactor < v10 >> MyTableSize )
    utl::_HashTable<unsigned long,utl::pair<unsigned long const,CTrackedProcess *>,utl::hash<unsigned long>,utl::equal_to<unsigned long>,utl::allocator<utl::pair<unsigned long const,CTrackedProcess *>>,0>::_Rehash(
      this,
      MyTableSize + 1);
  return result;
}
