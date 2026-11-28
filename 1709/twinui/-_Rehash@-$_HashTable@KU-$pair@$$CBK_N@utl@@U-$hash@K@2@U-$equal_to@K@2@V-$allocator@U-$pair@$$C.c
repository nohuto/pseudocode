/*
 * XREFs of ?_Rehash@?$_HashTable@KU?$pair@$$CBK_N@utl@@U?$hash@K@2@U?$equal_to@K@2@V?$allocator@U?$pair@$$CBK_N@utl@@@2@$0A@@utl@@AEAA_NE@Z @ 0x180029054
 * Callers:
 *     ?_InsertNode@?$_HashTable@KU?$pair@$$CBKPEAVCTrackedProcess@@@utl@@U?$hash@K@2@U?$equal_to@K@2@V?$allocator@U?$pair@$$CBKPEAVCTrackedProcess@@@utl@@@2@$0A@@utl@@AEAA?AV?$_DlistIt@U?$_HashNode@U?$pair@$$CBKPEAVCTrackedProcess@@@utl@@@utl@@@2@PEAU?$_HashNode@U?$pair@$$CBKPEAVCTrackedProcess@@@utl@@@2@0_K@Z @ 0x180029174 (-_InsertNode@-$_HashTable@KU-$pair@$$CBKPEAVCTrackedProcess@@@utl@@U-$hash@K@2@U-$equal_to@K@2@V.c)
 *     ?OnShellHookMessage@CBamThrottleSettings@@UEAAJ_K_J@Z @ 0x18002AAA0 (-OnShellHookMessage@CBamThrottleSettings@@UEAAJ_K_J@Z.c)
 *     ?WindowsSyncAndReport@CBamThrottleSettings@@AEAAXHH@Z @ 0x18002B340 (-WindowsSyncAndReport@CBamThrottleSettings@@AEAAXHH@Z.c)
 *     ?s_EnumWindowsProc@CBamThrottleSettings@@CAHPEAUHWND__@@_J@Z @ 0x180044D40 (-s_EnumWindowsProc@CBamThrottleSettings@@CAHPEAUHWND__@@_J@Z.c)
 * Callees:
 *     ?_InitBuckets@?$_HashTable@KU?$pair@$$CBKPEAVCTrackedProcess@@@utl@@U?$hash@K@2@U?$equal_to@K@2@V?$allocator@U?$pair@$$CBKPEAVCTrackedProcess@@@utl@@@2@$0A@@utl@@AEAAXXZ @ 0x180029020 (-_InitBuckets@-$_HashTable@KU-$pair@$$CBKPEAVCTrackedProcess@@@utl@@U-$hash@K@2@U-$equal_to@K@2@.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1800EE88C (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x1800F0144 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 */

char __fastcall utl::_HashTable<unsigned long,utl::pair<unsigned long const,bool>,utl::hash<unsigned long>,utl::equal_to<unsigned long>,utl::allocator<utl::pair<unsigned long const,bool>>,0>::_Rehash(
        utl::_HashTable<unsigned long,utl::pair<unsigned long const ,bool>,utl::hash<unsigned long>,utl::equal_to<unsigned long>,utl::allocator<utl::pair<unsigned long const ,bool> >,0> *this,
        unsigned __int8 _NewTableSize)
{
  char v2; // r14
  utl::_HashBucket<utl::pair<unsigned long const ,bool> > *v5; // rbp
  utl::_HashBucket<utl::pair<unsigned long const ,bool> > *MyBuckets; // rcx
  utl::_HashTable<unsigned long,utl::pair<unsigned long const ,bool>,utl::hash<unsigned long>,utl::equal_to<unsigned long>,utl::allocator<utl::pair<unsigned long const ,bool> >,0> *MyDnext; // rax
  __int64 v8; // rdi
  utl::_HashNode<utl::pair<unsigned long const ,bool> > *v9; // r10
  utl::_HashBucket<utl::pair<unsigned long const ,bool> > *v10; // r9
  utl::_HashNode<utl::pair<unsigned long const ,bool> > *LastPtr; // r11
  utl::_HashNode<utl::pair<unsigned long const ,bool> > *v12; // r11
  utl::_HashNode<utl::pair<unsigned long const ,bool> > *v13; // rdx
  utl::_HashNode<utl::pair<unsigned long const ,bool> > *MyDprev; // r8

  v2 = 0;
  if ( _NewTableSize <= 0x38u )
  {
    v5 = (unsigned __int64)(8LL << _NewTableSize) > 0xFFFFFFFFFFFFFFFLL
       ? 0LL
       : (utl::_HashBucket<utl::pair<unsigned long const ,bool> > *)operator new(
                                                                      16 * (8LL << _NewTableSize),
                                                                      &utl::nothrow);
    if ( v5 )
    {
      MyBuckets = this->_MyBuckets;
      v2 = 1;
      if ( MyBuckets )
        operator delete(MyBuckets, &utl::nothrow);
      this->_MyBuckets = v5;
      this->_MyTableSize = _NewTableSize;
      utl::_HashTable<unsigned long,utl::pair<unsigned long const,CTrackedProcess *>,utl::hash<unsigned long>,utl::equal_to<unsigned long>,utl::allocator<utl::pair<unsigned long const,CTrackedProcess *>>,0>::_InitBuckets(this);
      MyDnext = (utl::_HashTable<unsigned long,utl::pair<unsigned long const ,bool>,utl::hash<unsigned long>,utl::equal_to<unsigned long>,utl::allocator<utl::pair<unsigned long const ,bool> >,0> *)this->_MyList._MyHead._MyDnext;
      v8 = (8LL << this->_MyTableSize) - 1;
      while ( MyDnext != this )
      {
        v9 = (utl::_HashNode<utl::pair<unsigned long const ,bool> > *)MyDnext;
        MyDnext = (utl::_HashTable<unsigned long,utl::pair<unsigned long const ,bool>,utl::hash<unsigned long>,utl::equal_to<unsigned long>,utl::allocator<utl::pair<unsigned long const ,bool> >,0> *)MyDnext->_MyList._MyHead._MyDnext;
        v10 = &this->_MyBuckets[v8 & v9->_MyMixedHash];
        LastPtr = v10->_LastPtr;
        if ( LastPtr )
        {
          v12 = LastPtr->_MyDnext;
          if ( v12 != v9 )
          {
            v13 = v9->_MyDnext;
            MyDprev = v9->_MyDnext->_MyDprev;
            v9->_MyDprev->utl::_DlistNodeBase<utl::_HashNode<utl::pair<unsigned long const ,bool> > >::_MyDnext = v9->_MyDnext;
            v13->_MyDprev = v9->_MyDprev;
            v9->_MyDprev = v12->_MyDprev;
            v12->_MyDprev->utl::_DlistNodeBase<utl::_HashNode<utl::pair<unsigned long const ,bool> > >::_MyDnext = v9;
            MyDprev->_MyDnext = v12;
            v12->_MyDprev = MyDprev;
          }
        }
        else
        {
          v10->_FirstPtr = v9;
        }
        v10->_LastPtr = v9;
      }
    }
  }
  return v2;
}
