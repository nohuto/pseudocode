/*
 * XREFs of ?lower_bound@?$_Hash@V?$_Umap_traits@KV?$shared_ptr@VCCrashDetector@@@std@@V?$_Uhash_compare@KU?$hash@K@std@@U?$equal_to@K@2@@2@V?$allocator@U?$pair@$$CBKV?$shared_ptr@VCCrashDetector@@@std@@@std@@@2@$0A@@std@@@std@@QEAA?AV?$_List_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CBKV?$shared_ptr@VCCrashDetector@@@std@@@std@@@std@@@std@@@2@AEBK@Z @ 0x18000A81C
 * Callers:
 *     ?UnregisterViewlessHost@ComponentUIPlugin@@QEAAJK@Z @ 0x180011A78 (-UnregisterViewlessHost@ComponentUIPlugin@@QEAAJK@Z.c)
 *     ?_MonitorViewlessHostForCrashes@ComponentUIPlugin@@AEAAJK@Z @ 0x180011B54 (-_MonitorViewlessHostForCrashes@ComponentUIPlugin@@AEAAJK@Z.c)
 * Callees:
 *     <none>
 */

std::_List_iterator<std::_List_val<std::_List_simple_types<std::pair<unsigned long const ,std::shared_ptr<CCrashDetector> > > > > *__fastcall std::_Hash<std::_Umap_traits<unsigned long,std::shared_ptr<CCrashDetector>,std::_Uhash_compare<unsigned long,std::hash<unsigned long>,std::equal_to<unsigned long>>,std::allocator<std::pair<unsigned long const,std::shared_ptr<CCrashDetector>>>,0>>::lower_bound(
        std::_Hash<std::_Umap_traits<unsigned long,std::shared_ptr<CCrashDetector>,std::_Uhash_compare<unsigned long,std::hash<unsigned long>,std::equal_to<unsigned long> >,std::allocator<std::pair<unsigned long const ,std::shared_ptr<CCrashDetector> > >,0> > *this,
        std::_List_iterator<std::_List_val<std::_List_simple_types<std::pair<unsigned long const ,std::shared_ptr<CCrashDetector> > > > > *result,
        const unsigned int *_Keyval)
{
  unsigned __int64 v5; // r9
  unsigned __int64 i; // r10
  __int64 v7; // rax
  unsigned __int64 Mask; // r8
  unsigned __int64 v9; // rcx
  std::_List_unchecked_iterator<std::_List_val<std::_List_simple_types<std::pair<unsigned long const ,std::shared_ptr<CCrashDetector> > > > > *Myfirst; // r9
  __int64 v11; // r10
  std::_List_node<std::pair<unsigned long const ,std::shared_ptr<CCrashDetector> >,void *> *Myhead; // r8
  std::_List_node<std::pair<unsigned long const ,std::shared_ptr<CCrashDetector> >,void *> *j; // rax
  std::_List_node<std::pair<unsigned long const ,std::shared_ptr<CCrashDetector> >,void *> *v14; // rcx

  v5 = 0xCBF29CE484222325uLL;
  for ( i = 0LL; i < 4; ++i )
  {
    v7 = *((unsigned __int8 *)_Keyval + i);
    v5 = 0x100000001B3LL * (v7 ^ v5);
  }
  Mask = this->_Mask;
  v9 = Mask & (v5 ^ HIDWORD(v5));
  if ( this->_Maxidx <= v9 )
    v9 += -1LL - (Mask >> 1);
  Myfirst = this->_Vec._Myfirst;
  v11 = 2 * v9;
  Myhead = this->_List._Myhead;
  for ( j = Myfirst[2 * v9]._Ptr; ; j = j->_Next )
  {
    v14 = Myfirst[v11]._Ptr == Myhead ? this->_List._Myhead : Myfirst[v11 + 1]._Ptr->_Next;
    if ( j == v14 )
      break;
    if ( j->_Myval.first == *_Keyval )
    {
      result->_Ptr = j;
      return result;
    }
  }
  result->_Ptr = Myhead;
  return result;
}
