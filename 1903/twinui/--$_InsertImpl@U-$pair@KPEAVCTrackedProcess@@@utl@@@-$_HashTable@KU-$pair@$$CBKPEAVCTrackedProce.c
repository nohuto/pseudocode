/*
 * XREFs of ??$_InsertImpl@U?$pair@KPEAVCTrackedProcess@@@utl@@@?$_HashTable@KU?$pair@$$CBKPEAVCTrackedProcess@@@utl@@U?$hash@K@2@U?$equal_to@K@2@V?$allocator@U?$pair@$$CBKPEAVCTrackedProcess@@@utl@@@2@$0A@@utl@@AEAA?AU?$pair@V?$_DlistIt@U?$_HashNode@U?$pair@$$CBKPEAVCTrackedProcess@@@utl@@@utl@@U?$pair@$$CBKPEAVCTrackedProcess@@@2@@utl@@_N@1@U?$integral_constant@_N$0A@@1@V?$_DlistConstIt@U?$_HashNode@U?$pair@$$CBKPEAVCTrackedProcess@@@utl@@@utl@@U?$pair@$$CBKPEAVCTrackedProcess@@@2@@1@$$QEAU?$pair@KPEAVCTrackedProcess@@@1@@Z @ 0x18001C26C
 * Callers:
 *     ?AddProcess@CBamThrottleSettings@@AEAAJKHH@Z @ 0x18001BF84 (-AddProcess@CBamThrottleSettings@@AEAAJKHH@Z.c)
 * Callees:
 *     ?_InsertNode@?$_HashTable@KU?$pair@$$CBKPEAVCTrackedProcess@@@utl@@U?$hash@K@2@U?$equal_to@K@2@V?$allocator@U?$pair@$$CBKPEAVCTrackedProcess@@@utl@@@2@$0A@@utl@@AEAA?AV?$_DlistIt@U?$_HashNode@U?$pair@$$CBKPEAVCTrackedProcess@@@utl@@@utl@@U?$pair@$$CBKPEAVCTrackedProcess@@@2@@2@PEAU?$_HashNode@U?$pair@$$CBKPEAVCTrackedProcess@@@utl@@@2@0_K@Z @ 0x18001C370 (-_InsertNode@-$_HashTable@KU-$pair@$$CBKPEAVCTrackedProcess@@@utl@@U-$hash@K@2@U-$equal_to@K@2@V.c)
 *     ?_InitBuckets@?$_HashTable@KU?$pair@$$CBKPEAVCTrackedProcess@@@utl@@U?$hash@K@2@U?$equal_to@K@2@V?$allocator@U?$pair@$$CBKPEAVCTrackedProcess@@@utl@@@2@$0A@@utl@@AEAAXXZ @ 0x18002595C (-_InitBuckets@-$_HashTable@KU-$pair@$$CBKPEAVCTrackedProcess@@@utl@@U-$hash@K@2@U-$equal_to@K@2@.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1800AE598 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 */

utl::pair<utl::_DlistIt<utl::_HashNode<utl::pair<unsigned long const ,CTrackedProcess *> >,utl::pair<unsigned long const ,CTrackedProcess *> >,bool> *__fastcall utl::_HashTable<unsigned long,utl::pair<unsigned long const,CTrackedProcess *>,utl::hash<unsigned long>,utl::equal_to<unsigned long>,utl::allocator<utl::pair<unsigned long const,CTrackedProcess *>>,0>::_InsertImpl<utl::pair<unsigned long,CTrackedProcess *>>(
        utl::_HashTable<unsigned long,utl::pair<unsigned long const ,CTrackedProcess *>,utl::hash<unsigned long>,utl::equal_to<unsigned long>,utl::allocator<utl::pair<unsigned long const ,CTrackedProcess *> >,0> *this,
        utl::pair<utl::_DlistIt<utl::_HashNode<utl::pair<unsigned long const ,CTrackedProcess *> >,utl::pair<unsigned long const ,CTrackedProcess *> >,bool> *result,
        utl::integral_constant<bool,0> _HintIt,
        utl::_DlistConstIt<utl::_HashNode<utl::pair<unsigned long const ,CTrackedProcess *> >,utl::pair<unsigned long const ,CTrackedProcess *> > _Val,
        utl::pair<unsigned long,CTrackedProcess *> *__formal)
{
  utl::pair<unsigned long,CTrackedProcess *> *v5; // r14
  utl::_HashNode<utl::pair<unsigned long const ,CTrackedProcess *> > *i; // rbx
  utl::_HashBucket<utl::pair<unsigned long const ,CTrackedProcess *> > *MyBuckets; // r10
  unsigned __int64 v10; // rax
  unsigned __int64 _MixedHash; // rdi
  __int64 v12; // r8
  utl::_HashNode<utl::pair<unsigned long const ,CTrackedProcess *> > *FirstPtr; // rcx
  utl::_HashNode<utl::pair<unsigned long const ,CTrackedProcess *> > *v14; // rax
  utl::_DlistIt<utl::_HashNode<utl::pair<unsigned long const ,CTrackedProcess *> >,utl::pair<unsigned long const ,CTrackedProcess *> > *inserted; // rax
  utl::_HashBucket<utl::pair<unsigned long const ,CTrackedProcess *> > *v17; // rax

  v5 = __formal;
  result->first._MyNodePtr = 0LL;
  i = 0LL;
  result->second = 0;
  MyBuckets = this->_MyBuckets;
  v10 = 8LL << this->_MyTableSize;
  _MixedHash = (0xC4CEB9FE1A85EC53uLL
              * ((0xFF51AFD7ED558CCDuLL * v5->first) ^ ((0xFF51AFD7ED558CCDuLL * v5->first) >> 33))) ^ ((0xC4CEB9FE1A85EC53uLL * ((0xFF51AFD7ED558CCDuLL * v5->first) ^ ((0xFF51AFD7ED558CCDuLL * v5->first) >> 33))) >> 33);
  v12 = _MixedHash & (v10 - 1);
  if ( MyBuckets )
  {
    FirstPtr = MyBuckets[v12]._FirstPtr;
    if ( FirstPtr )
    {
      if ( _Val._MyNodePtr
        && (utl::_HashTable<unsigned long,utl::pair<unsigned long const ,CTrackedProcess *>,utl::hash<unsigned long>,utl::equal_to<unsigned long>,utl::allocator<utl::pair<unsigned long const ,CTrackedProcess *> >,0> *)_Val._MyNodePtr != this
        && ((v10 - 1) & _Val._MyNodePtr->_MyMixedHash) == v12 )
      {
        for ( i = _Val._MyNodePtr; i != FirstPtr; i = i->_MyDprev )
        {
          if ( _MixedHash > i->_MyMixedHash )
            break;
        }
      }
      else
      {
        i = MyBuckets[v12]._FirstPtr;
      }
      while ( i != MyBuckets[v12]._LastPtr->_MyDnext )
      {
        if ( i->_MyMixedHash >= _MixedHash )
        {
          if ( i->_MyMixedHash > _MixedHash )
            break;
          if ( v5->first == i->_MyVal.first )
            goto LABEL_26;
        }
        i = i->_MyDnext;
      }
    }
  }
  else
  {
    if ( v10 > 0xFFFFFFFFFFFFFFFLL )
      v17 = 0LL;
    else
      v17 = (utl::_HashBucket<utl::pair<unsigned long const ,CTrackedProcess *> > *)operator new(
                                                                                      16 * v10,
                                                                                      &std::nothrow);
    this->_MyBuckets = v17;
    if ( !v17 )
    {
LABEL_26:
      result->first._MyNodePtr = i;
      return result;
    }
    utl::_HashTable<unsigned long,utl::pair<unsigned long const,CTrackedProcess *>,utl::hash<unsigned long>,utl::equal_to<unsigned long>,utl::allocator<utl::pair<unsigned long const,CTrackedProcess *>>,0>::_InitBuckets((utl::_HashTable<unsigned long,utl::pair<unsigned long const ,bool>,utl::hash<unsigned long>,utl::equal_to<unsigned long>,utl::allocator<utl::pair<unsigned long const ,bool> >,0> *)this);
  }
  v14 = (utl::_HashNode<utl::pair<unsigned long const ,CTrackedProcess *> > *)operator new(0x28uLL, &std::nothrow);
  if ( v14 )
  {
    v14->_MyVal.first = v5->first;
    v14->_MyVal.second = v5->second;
    v14->_MyMixedHash = _MixedHash;
    inserted = utl::_HashTable<unsigned long,utl::pair<unsigned long const,CTrackedProcess *>,utl::hash<unsigned long>,utl::equal_to<unsigned long>,utl::allocator<utl::pair<unsigned long const,CTrackedProcess *>>,0>::_InsertNode(
                 this,
                 (utl::_DlistIt<utl::_HashNode<utl::pair<unsigned long const ,CTrackedProcess *> >,utl::pair<unsigned long const ,CTrackedProcess *> > *)&__formal,
                 i,
                 v14,
                 _MixedHash);
    result->second = 1;
    result->first = (utl::_DlistIt<utl::_HashNode<utl::pair<unsigned long const ,CTrackedProcess *> >,utl::pair<unsigned long const ,CTrackedProcess *> >)inserted->_MyNodePtr;
  }
  return result;
}
