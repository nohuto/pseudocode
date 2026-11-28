/*
 * XREFs of ?find@?$_Tree@V?$_Tmap_traits@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@HU?$less@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@V?$allocator@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@H@std@@@2@$0A@@std@@@std@@QEBA?AV?$_Tree_const_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@H@std@@@std@@@std@@@2@AEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@2@@Z @ 0x180298CB0
 * Callers:
 *     ?UpdateActiveToolIndex@@YAJPEBGAEBV?$map@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@HU?$less@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@V?$allocator@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@H@std@@@2@@std@@_NPEAURadialControllerActions@Input@Data@Windows@@@Z @ 0x180294650 (-UpdateActiveToolIndex@@YAJPEBGAEBV-$map@V-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2.c)
 * Callees:
 *     ?compare@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEBAHAEBV12@@Z @ 0x180203B1C (-compare@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEBAHAEBV12@@Z.c)
 */

std::_Tree_const_iterator<std::_Tree_val<std::_Tree_simple_types<std::pair<std::wstring const ,int> > > > *__fastcall std::_Tree<std::_Tmap_traits<std::wstring,int,std::less<std::wstring>,std::allocator<std::pair<std::wstring const,int>>,0>>::find(
        std::_Tree<std::_Tmap_traits<std::wstring,int,std::less<std::wstring >,std::allocator<std::pair<std::wstring const ,int> >,0> > *this,
        std::_Tree_const_iterator<std::_Tree_val<std::_Tree_simple_types<std::pair<std::wstring const ,int> > > > *result,
        std::wstring *_Keyval)
{
  std::_Tree_node<std::pair<std::wstring const ,int>,void *> *Myhead; // rdi
  std::_Tree_node<std::pair<std::wstring const ,int>,void *> *v7; // r9
  std::_Tree_node<std::pair<std::wstring const ,int>,void *> *v8; // rax
  std::_Tree_node<std::pair<std::wstring const ,int>,void *> *Parent; // rbx
  std::_Tree_const_iterator<std::_Tree_val<std::_Tree_simple_types<std::pair<std::wstring const ,int> > > > *v10; // rax

  Myhead = this->_Myhead;
  v7 = this->_Myhead;
  v8 = this->_Myhead;
  Parent = this->_Myhead->_Parent;
  if ( !Parent->_Isnil )
  {
    do
    {
      if ( (int)std::wstring::compare((std::wstring *)&Parent->_Myval.first, _Keyval) >= 0 )
      {
        Myhead = Parent;
        Parent = Parent->_Left;
      }
      else
      {
        Parent = Parent->_Right;
      }
    }
    while ( !Parent->_Isnil );
    v7 = this->_Myhead;
    v8 = this->_Myhead;
  }
  if ( Myhead == v7 )
    goto LABEL_10;
  if ( (int)std::wstring::compare(_Keyval, &Myhead->_Myval.first) < 0 )
  {
    v8 = this->_Myhead;
LABEL_10:
    Myhead = v8;
  }
  v10 = result;
  result->_Ptr = Myhead;
  return v10;
}
