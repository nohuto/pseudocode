/*
 * XREFs of ??$_Buynode@AEAU?$pair@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@V12@@std@@@?$_Tree_buy@U?$pair@$$CBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@V12@@std@@V?$allocator@U?$pair@$$CBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@V12@@std@@@2@@std@@QEAAPEAU?$_Tree_node@U?$pair@$$CBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@V12@@std@@PEAX@1@AEAU?$pair@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@V12@@1@@Z @ 0x18007BA6C
 * Callers:
 *     ??$?0V?$_Deque_iterator@V?$_Deque_val@U?$_Deque_simple_types@U?$pair@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@V12@@std@@@std@@@std@@@std@@@?$map@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@V12@U?$less@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@@2@V?$allocator@U?$pair@$$CBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@V12@@std@@@2@@std@@QEAA@V?$_Deque_iterator@V?$_Deque_val@U?$_Deque_simple_types@U?$pair@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@V12@@std@@@std@@@std@@@1@0@Z @ 0x18007BBE8 (--$-0V-$_Deque_iterator@V-$_Deque_val@U-$_Deque_simple_types@U-$pair@V-$basic_string@DU-$char_tr.c)
 *     ??$_Copy_nodes@U?$integral_constant@_N$0A@@std@@@?$_Tree@V?$_Tmap_traits@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@V12@U?$less@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@@2@V?$allocator@U?$pair@$$CBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@V12@@std@@@2@$0A@@std@@@std@@IEAAPEAU?$_Tree_node@U?$pair@$$CBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@V12@@std@@PEAX@1@PEAU21@0U?$integral_constant@_N$0A@@1@@Z @ 0x18007CB50 (--$_Copy_nodes@U-$integral_constant@_N$0A@@std@@@-$_Tree@V-$_Tmap_traits@V-$basic_string@DU-$cha.c)
 * Callees:
 *     ?assign@?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAAAEAV12@AEBV12@_K1@Z @ 0x18007C430 (-assign@-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@QEAAAEAV12@AEBV12@_K1@Z.c)
 *     ?_Buynode0@?$_Tree_buy@U?$pair@$$CBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@V12@@std@@V?$allocator@U?$pair@$$CBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@V12@@std@@@2@@std@@QEAAPEAU?$_Tree_node@U?$pair@$$CBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@V12@@std@@PEAX@2@XZ @ 0x18007CA1C (-_Buynode0@-$_Tree_buy@U-$pair@$$CBV-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@.c)
 */

// Hidden C++ exception states: #wind=1
std::_Tree_node<std::pair<std::string const ,std::string >,void *> *__fastcall std::_Tree_buy<std::pair<std::string const,std::string>>::_Buynode<std::pair<std::string,std::string> &>(
        std::_Tree_buy<std::pair<std::string const ,std::string >> *this,
        std::pair<std::string,std::string > *_V0)
{
  std::_Tree_node<std::pair<std::string const ,std::string >,void *> *v3; // rbx
  std::string *p_second; // rcx
  std::string *v5; // rdx

  v3 = std::_Tree_buy<std::pair<std::string const,std::string>>::_Buynode0(this);
  *(_WORD *)&v3->_Color = 0;
  v3->_Myval.first._Myres = 15LL;
  v3->_Myval.first._Mysize = 0LL;
  v3->_Myval.first._Bx._Buf[0] = 0;
  try
  {
    std::string::assign((std::string *)&v3->_Myval.first, &_V0->first, 0LL, 0xFFFFFFFFFFFFFFFFuLL);
    p_second = &v3->_Myval.second;
    v3->_Myval.second._Myres = 15LL;
    v3->_Myval.second._Mysize = 0LL;
    v3->_Myval.second._Bx._Buf[0] = 0;
    v5 = &_V0->second;
  }
  catch ( ... )
  {
    operator delete(v3);
    throw;
  }
  std::string::assign(p_second, v5, 0LL, 0xFFFFFFFFFFFFFFFFuLL);
  return v3;
}
