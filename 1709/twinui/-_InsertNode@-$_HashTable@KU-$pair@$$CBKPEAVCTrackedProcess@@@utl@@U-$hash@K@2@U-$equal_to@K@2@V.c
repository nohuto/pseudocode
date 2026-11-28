/*
 * XREFs of ?_InsertNode@?$_HashTable@KU?$pair@$$CBKPEAVCTrackedProcess@@@utl@@U?$hash@K@2@U?$equal_to@K@2@V?$allocator@U?$pair@$$CBKPEAVCTrackedProcess@@@utl@@@2@$0A@@utl@@AEAA?AV?$_DlistIt@U?$_HashNode@U?$pair@$$CBKPEAVCTrackedProcess@@@utl@@@utl@@@2@PEAU?$_HashNode@U?$pair@$$CBKPEAVCTrackedProcess@@@utl@@@2@0_K@Z @ 0x180029174
 * Callers:
 *     ??$_InsertImpl@U?$pair@KPEAVCTrackedProcess@@@utl@@@?$_HashTable@KU?$pair@$$CBKPEAVCTrackedProcess@@@utl@@U?$hash@K@2@U?$equal_to@K@2@V?$allocator@U?$pair@$$CBKPEAVCTrackedProcess@@@utl@@@2@$0A@@utl@@AEAA?AU?$pair@V?$_DlistIt@U?$_HashNode@U?$pair@$$CBKPEAVCTrackedProcess@@@utl@@@utl@@@utl@@_N@1@U?$integral_constant@_N$0A@@1@V?$_DlistConstIt@U?$_HashNode@U?$pair@$$CBKPEAVCTrackedProcess@@@utl@@@utl@@@1@$$QEAU?$pair@KPEAVCTrackedProcess@@@1@@Z @ 0x1800291FC (--$_InsertImpl@U-$pair@KPEAVCTrackedProcess@@@utl@@@-$_HashTable@KU-$pair@$$CBKPEAVCTrackedProce.c)
 * Callees:
 *     ?_Rehash@?$_HashTable@KU?$pair@$$CBK_N@utl@@U?$hash@K@2@U?$equal_to@K@2@V?$allocator@U?$pair@$$CBK_N@utl@@@2@$0A@@utl@@AEAA_NE@Z @ 0x180029054 (-_Rehash@-$_HashTable@KU-$pair@$$CBK_N@utl@@U-$hash@K@2@U-$equal_to@K@2@V-$allocator@U-$pair@$$C.c)
 */

utl::_DlistIt<utl::_HashNode<utl::pair<unsigned long const ,CTrackedProcess *> > > *__fastcall utl::_HashTable<unsigned long,utl::pair<unsigned long const,CTrackedProcess *>,utl::hash<unsigned long>,utl::equal_to<unsigned long>,utl::allocator<utl::pair<unsigned long const,CTrackedProcess *>>,0>::_InsertNode(
        utl::_HashTable<unsigned long,utl::pair<unsigned long const ,CTrackedProcess *>,utl::hash<unsigned long>,utl::equal_to<unsigned long>,utl::allocator<utl::pair<unsigned long const ,CTrackedProcess *> >,0> *this,
        utl::_DlistIt<utl::_HashNode<utl::pair<unsigned long const ,CTrackedProcess *> > > *result,
        utl::_HashNode<utl::pair<unsigned long const ,CTrackedProcess *> > *_PosPtr,
        utl::_HashNode<utl::pair<unsigned long const ,CTrackedProcess *> > *_NewPtr,
        unsigned __int64 _MixedHash)
{
  utl::_HashBucket<utl::pair<unsigned long const ,CTrackedProcess *> > *v7; // r10
  utl::_HashNode<utl::pair<unsigned long const ,CTrackedProcess *> > *MyDprev; // rax
  unsigned __int8 MyTableSize; // cl

  v7 = &this->_MyBuckets[_MixedHash & ((8LL << this->_MyTableSize) - 1)];
  if ( !_PosPtr )
  {
    v7->_FirstPtr = _NewPtr;
    _PosPtr = (utl::_HashNode<utl::pair<unsigned long const ,CTrackedProcess *> > *)this;
LABEL_6:
    v7->_LastPtr = _NewPtr;
    goto LABEL_7;
  }
  if ( v7->_FirstPtr != _PosPtr )
  {
    if ( v7->_LastPtr->_MyDnext != _PosPtr )
      goto LABEL_7;
    goto LABEL_6;
  }
  v7->_FirstPtr = _NewPtr;
LABEL_7:
  MyDprev = _PosPtr->_MyDprev;
  _NewPtr->_MyDnext = _PosPtr;
  _NewPtr->_MyDprev = MyDprev;
  result->_MyNodePtr = _NewPtr;
  MyDprev->_MyDnext = _NewPtr;
  _PosPtr->_MyDprev = _NewPtr;
  ++this->_MySize;
  MyTableSize = this->_MyTableSize;
  if ( this->_MyLoadFactor < this->_MySize >> MyTableSize )
    utl::_HashTable<unsigned long,utl::pair<unsigned long const,bool>,utl::hash<unsigned long>,utl::equal_to<unsigned long>,utl::allocator<utl::pair<unsigned long const,bool>>,0>::_Rehash(
      (utl::_HashTable<unsigned long,utl::pair<unsigned long const ,bool>,utl::hash<unsigned long>,utl::equal_to<unsigned long>,utl::allocator<utl::pair<unsigned long const ,bool> >,0> *)this,
      MyTableSize + 1);
  return result;
}
