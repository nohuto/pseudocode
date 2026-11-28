/*
 * XREFs of ??A?$map@PEAUHWND__@@IU?$less@PEAUHWND__@@@std@@V?$allocator@U?$pair@QEAUHWND__@@I@std@@@3@@std@@QEAAAEAIAEBQEAUHWND__@@@Z @ 0x18028F734
 * Callers:
 *     ?AddMenuSection@AppCustomizedMenuMap@@QEAAJPEAUHWND__@@0PEAU?$IEventHandler@PEAUIInspectable@@@Foundation@Windows@@PEAUEventRegistrationToken@@PEAI@Z @ 0x180290604 (-AddMenuSection@AppCustomizedMenuMap@@QEAAJPEAUHWND__@@0PEAU-$IEventHandler@PEAUIInspectable@@@F.c)
 *     ?_CreateAndSetGlobalToolSection@AppCustomizedMenuMap@@AEAAJPEAUHWND__@@AEBV?$vector@UInputDialMenuItem@@V?$allocator@UInputDialMenuItem@@@std@@@std@@@Z @ 0x180294BA8 (-_CreateAndSetGlobalToolSection@AppCustomizedMenuMap@@AEAAJPEAUHWND__@@AEBV-$vector@UInputDialMe.c)
 * Callees:
 *     ??$_Insert_hint@AEAU?$pair@QEAUHWND__@@_K@std@@PEAU?$_Tree_node@U?$pair@QEAUHWND__@@_K@std@@PEAX@2@@?$_Tree@V?$_Tmap_traits@PEAUHWND__@@_KU?$less@PEAUHWND__@@@std@@V?$allocator@U?$pair@QEAUHWND__@@_K@std@@@3@$0A@@std@@@std@@IEAA?AV?$_Tree_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@QEAUHWND__@@_K@std@@@std@@@std@@@1@V?$_Tree_const_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@QEAUHWND__@@_K@std@@@std@@@std@@@1@AEAU?$pair@QEAUHWND__@@_K@1@PEAU?$_Tree_node@U?$pair@QEAUHWND__@@_K@std@@PEAX@1@@Z @ 0x180276ADC (--$_Insert_hint@AEAU-$pair@QEAUHWND__@@_K@std@@PEAU-$_Tree_node@U-$pair@QEAUHWND__@@_K@std@@PEAX.c)
 *     ??$_Buynode@U?$pair@PEAUHWND__@@I@std@@@?$_Tree_buy@U?$pair@QEAUHWND__@@I@std@@V?$allocator@U?$pair@QEAUHWND__@@I@std@@@2@@std@@QEAAPEAU?$_Tree_node@U?$pair@QEAUHWND__@@I@std@@PEAX@1@$$QEAU?$pair@PEAUHWND__@@I@1@@Z @ 0x18028AA30 (--$_Buynode@U-$pair@PEAUHWND__@@I@std@@@-$_Tree_buy@U-$pair@QEAUHWND__@@I@std@@V-$allocator@U-$p.c)
 */

unsigned int *__fastcall std::map<HWND__ *,unsigned int>::operator[](
        std::map<HWND__ *,unsigned int> *this,
        HWND__ **_Keyval)
{
  std::_Tree_node<std::pair<HWND__ * const,unsigned int>,void *> *Myhead; // rbx
  std::_Tree_node<std::pair<HWND__ * const,unsigned int>,void *> *Parent; // rax
  HWND__ *v5; // rax
  std::_Tree_node<std::pair<HWND__ * const,unsigned int>,void *> *_Newnode; // rax
  std::pair<HWND__ *,unsigned int> _V0; // [rsp+30h] [rbp-18h] BYREF
  std::_Tree_iterator<std::_Tree_val<std::_Tree_simple_types<std::pair<HWND__ * const,unsigned int> > > > result; // [rsp+50h] [rbp+8h] BYREF

  Myhead = this->_Myhead;
  Parent = this->_Myhead->_Parent;
  while ( !Parent->_Isnil )
  {
    if ( Parent->_Myval.first >= *_Keyval )
    {
      Myhead = Parent;
      Parent = Parent->_Left;
    }
    else
    {
      Parent = Parent->_Right;
    }
  }
  if ( Myhead == this->_Myhead || *_Keyval < Myhead->_Myval.first )
  {
    v5 = *_Keyval;
    _V0.second = 0;
    _V0.first = v5;
    _Newnode = (std::_Tree_node<std::pair<HWND__ * const,unsigned int>,void *> *)std::_Tree_buy<std::pair<HWND__ * const,unsigned int>>::_Buynode<std::pair<HWND__ *,unsigned int>>(
                                                                                   this,
                                                                                   (std::pair<HWND__ * const,unsigned int> *)&_V0);
    std::_Tree<std::_Tmap_traits<HWND__ *,unsigned __int64,std::less<HWND__ *>,std::allocator<std::pair<HWND__ * const,unsigned __int64>>,0>>::_Insert_hint<std::pair<HWND__ * const,unsigned __int64> &,std::_Tree_node<std::pair<HWND__ * const,unsigned __int64>,void *> *>(
      this,
      &result,
      (std::_Tree_const_iterator<std::_Tree_val<std::_Tree_simple_types<std::pair<HWND__ * const,unsigned int> > > >)Myhead,
      &_Newnode->_Myval,
      _Newnode);
    Myhead = result._Ptr;
  }
  return &Myhead->_Myval.second;
}
