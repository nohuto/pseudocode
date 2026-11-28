/*
 * XREFs of ?_Rehash@?$_HashTable@KU?$pair@$$CBK_N@utl@@U?$hash@K@2@U?$equal_to@K@2@V?$allocator@U?$pair@$$CBK_N@utl@@@2@$0A@@utl@@AEAA_NE@Z @ 0x180025834
 * Callers:
 *     ?WindowsSyncAndReport@CBamThrottleSettings@@AEAAXHH@Z @ 0x1800725E0 (-WindowsSyncAndReport@CBamThrottleSettings@@AEAAXHH@Z.c)
 *     ?OnShellHookMessage@CBamThrottleSettings@@UEAAJ_K_J@Z @ 0x180078160 (-OnShellHookMessage@CBamThrottleSettings@@UEAAJ_K_J@Z.c)
 * Callees:
 *     ?_InitBuckets@?$_HashTable@KU?$pair@$$CBKPEAVCTrackedProcess@@@utl@@U?$hash@K@2@U?$equal_to@K@2@V?$allocator@U?$pair@$$CBKPEAVCTrackedProcess@@@utl@@@2@$0A@@utl@@AEAAXXZ @ 0x18002595C (-_InitBuckets@-$_HashTable@KU-$pair@$$CBKPEAVCTrackedProcess@@@utl@@U-$hash@K@2@U-$equal_to@K@2@.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1800AE598 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x1800B0008 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 */

char __fastcall utl::_HashTable<unsigned long,utl::pair<unsigned long const,bool>,utl::hash<unsigned long>,utl::equal_to<unsigned long>,utl::allocator<utl::pair<unsigned long const,bool>>,0>::_Rehash(
        utl::_HashTable<unsigned long,utl::pair<unsigned long const ,bool>,utl::hash<unsigned long>,utl::equal_to<unsigned long>,utl::allocator<utl::pair<unsigned long const ,bool> >,0> *this,
        unsigned __int8 _NewTableSize)
{
  char v2; // r14
  utl::_HashBucket<utl::pair<unsigned long const ,bool> > *v5; // rbp
  utl::_HashBucket<utl::pair<unsigned long const ,bool> > *MyBuckets; // rcx
  utl::_HashTable<unsigned long,utl::pair<unsigned long const ,bool>,utl::hash<unsigned long>,utl::equal_to<unsigned long>,utl::allocator<utl::pair<unsigned long const ,bool> >,0> *MyDnext; // r9
  __int64 v8; // rdi
  utl::_HashNode<utl::pair<unsigned long const ,bool> > *v9; // r11
  utl::_HashNode<utl::pair<unsigned long const ,bool> > *v10; // r10
  utl::_HashBucket<utl::pair<unsigned long const ,bool> > *v11; // r8
  utl::_HashNode<utl::pair<unsigned long const ,bool> > *LastPtr; // rax
  utl::_HashNode<utl::pair<unsigned long const ,bool> > *v13; // rax
  utl::_HashNode<utl::pair<unsigned long const ,bool> > *MyDprev; // rdx

  v2 = 0;
  if ( _NewTableSize <= 0x38u )
  {
    v5 = (unsigned __int64)(8LL << _NewTableSize) > 0xFFFFFFFFFFFFFFFLL
       ? 0LL
       : (utl::_HashBucket<utl::pair<unsigned long const ,bool> > *)operator new(
                                                                      16 * (8LL << _NewTableSize),
                                                                      &std::nothrow);
    if ( v5 )
    {
      MyBuckets = this->_MyBuckets;
      v2 = 1;
      if ( MyBuckets )
        operator delete(MyBuckets, &std::nothrow);
      this->_MyBuckets = v5;
      this->_MyTableSize = _NewTableSize;
      utl::_HashTable<unsigned long,utl::pair<unsigned long const,CTrackedProcess *>,utl::hash<unsigned long>,utl::equal_to<unsigned long>,utl::allocator<utl::pair<unsigned long const,CTrackedProcess *>>,0>::_InitBuckets(this);
      MyDnext = (utl::_HashTable<unsigned long,utl::pair<unsigned long const ,bool>,utl::hash<unsigned long>,utl::equal_to<unsigned long>,utl::allocator<utl::pair<unsigned long const ,bool> >,0> *)this->_MyList._MyHead._MyDnext;
      v8 = (8LL << this->_MyTableSize) - 1;
      while ( 1 )
      {
        v9 = (utl::_HashNode<utl::pair<unsigned long const ,bool> > *)MyDnext;
        if ( MyDnext == this )
          break;
        v10 = (utl::_HashNode<utl::pair<unsigned long const ,bool> > *)MyDnext;
        MyDnext = (utl::_HashTable<unsigned long,utl::pair<unsigned long const ,bool>,utl::hash<unsigned long>,utl::equal_to<unsigned long>,utl::allocator<utl::pair<unsigned long const ,bool> >,0> *)MyDnext->_MyList._MyHead._MyDnext;
        v11 = &this->_MyBuckets[v8 & v10->_MyMixedHash];
        LastPtr = v11->_LastPtr;
        if ( LastPtr )
        {
          v13 = LastPtr->_MyDnext;
          if ( v13 != v10 )
          {
            MyDprev = MyDnext->_MyList._MyHead._MyDprev;
            v10->_MyDprev->utl::_DlistNodeBase<utl::_HashNode<utl::pair<unsigned long const ,bool> > >::_MyDnext = (utl::_HashNode<utl::pair<unsigned long const ,bool> > *)MyDnext;
            MyDnext->_MyList._MyHead._MyDprev = v10->_MyDprev;
            v10->_MyDprev = v13->_MyDprev;
            v13->_MyDprev->utl::_DlistNodeBase<utl::_HashNode<utl::pair<unsigned long const ,bool> > >::_MyDnext = v10;
            MyDprev->_MyDnext = v13;
            v13->_MyDprev = MyDprev;
          }
        }
        else
        {
          v11->_FirstPtr = v10;
        }
        v11->_LastPtr = v9;
      }
    }
  }
  return v2;
}
