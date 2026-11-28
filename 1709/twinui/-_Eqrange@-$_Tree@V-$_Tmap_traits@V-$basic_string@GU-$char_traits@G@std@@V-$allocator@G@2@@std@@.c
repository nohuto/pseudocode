/*
 * XREFs of ?_Eqrange@?$_Tree@V?$_Tmap_traits@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@HU?$less@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@V?$allocator@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@H@std@@@2@$0A@@std@@@std@@IEAA?AU?$pair@V?$_Tree_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@H@std@@@std@@@std@@@std@@V12@@2@AEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@2@@Z @ 0x1802A049C
 * Callers:
 *     ?erase@?$_Tree@V?$_Tmap_traits@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@HU?$less@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@V?$allocator@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@H@std@@@2@$0A@@std@@@std@@QEAA_KAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@2@@Z @ 0x1802A3B20 (-erase@-$_Tree@V-$_Tmap_traits@V-$basic_string@GU-$char_traits@G@std@@V-$allocator@_ea_1802A3B20.c)
 * Callees:
 *     ?compare@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEBAHAEBV12@@Z @ 0x180240574 (-compare@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEBAHAEBV12@@Z.c)
 */

std::pair<std::_Tree_iterator<std::_Tree_val<std::_Tree_simple_types<std::pair<std::wstring const ,int> > > >,std::_Tree_iterator<std::_Tree_val<std::_Tree_simple_types<std::pair<std::wstring const ,int> > > > > *__fastcall std::_Tree<std::_Tmap_traits<std::wstring,int,std::less<std::wstring>,std::allocator<std::pair<std::wstring const,int>>,0>>::_Eqrange(
        std::_Tree<std::_Tmap_traits<std::wstring,int,std::less<std::wstring >,std::allocator<std::pair<std::wstring const ,int> >,0> > *this,
        std::pair<std::_Tree_iterator<std::_Tree_val<std::_Tree_simple_types<std::pair<std::wstring const ,int> > > >,std::_Tree_iterator<std::_Tree_val<std::_Tree_simple_types<std::pair<std::wstring const ,int> > > > > *result,
        std::wstring *_Keyval)
{
  std::_Tree_node<std::pair<std::wstring const ,int>,void *> *Myhead; // rbp
  std::_Tree_node<std::pair<std::wstring const ,int>,void *> *v7; // rdi
  std::_Tree_node<std::pair<std::wstring const ,int>,void *> *Parent; // rbx
  std::_Tree_node<std::pair<std::wstring const ,int>,void *> **p_Parent; // rbx
  std::pair<std::_Tree_iterator<std::_Tree_val<std::_Tree_simple_types<std::pair<std::wstring const ,int> > > >,std::_Tree_iterator<std::_Tree_val<std::_Tree_simple_types<std::pair<std::wstring const ,int> > > > > *v10; // rax

  Myhead = this->_Myhead;
  v7 = this->_Myhead;
  Parent = this->_Myhead->_Parent;
  while ( !Parent->_Isnil )
  {
    if ( (int)std::wstring::compare((std::wstring *)&Parent->_Myval.first, _Keyval) >= 0 )
    {
      if ( v7->_Isnil && (int)std::wstring::compare(_Keyval, &Parent->_Myval.first) < 0 )
        v7 = Parent;
      Myhead = Parent;
      Parent = Parent->_Left;
    }
    else
    {
      Parent = Parent->_Right;
    }
  }
  if ( v7->_Isnil )
    p_Parent = &this->_Myhead->_Parent;
  else
    p_Parent = &v7->_Left;
LABEL_12:
  for ( p_Parent = (std::_Tree_node<std::pair<std::wstring const ,int>,void *> **)*p_Parent;
        !*((_BYTE *)p_Parent + 25);
        p_Parent = (std::_Tree_node<std::pair<std::wstring const ,int>,void *> **)p_Parent[2] )
  {
    if ( (int)std::wstring::compare(_Keyval, (const std::wstring *)p_Parent + 1) < 0 )
    {
      v7 = (std::_Tree_node<std::pair<std::wstring const ,int>,void *> *)p_Parent;
      goto LABEL_12;
    }
  }
  v10 = result;
  result->first._Ptr = Myhead;
  result->second._Ptr = v7;
  return v10;
}
