/*
 * XREFs of ??A?$map@PEAUHWND__@@_KU?$less@PEAUHWND__@@@std@@V?$allocator@U?$pair@QEAUHWND__@@_K@std@@@3@@std@@QEAAAEA_KAEBQEAUHWND__@@@Z @ 0x180277510
 * Callers:
 *     _lambda_0e9951a5d05d12b80bb9d1938c04388c_::operator() @ 0x180277798 (_lambda_0e9951a5d05d12b80bb9d1938c04388c_--operator().c)
 *     _lambda_12f292ff43beb7817141499a592d063c_::operator() @ 0x180277840 (_lambda_12f292ff43beb7817141499a592d063c_--operator().c)
 * Callees:
 *     ??$_Buynode@U?$pair@PEAUHWND__@@_K@std@@@?$_Tree_buy@U?$pair@QEAUHWND__@@_K@std@@V?$allocator@U?$pair@QEAUHWND__@@_K@std@@@2@@std@@QEAAPEAU?$_Tree_node@U?$pair@QEAUHWND__@@_K@std@@PEAX@1@$$QEAU?$pair@PEAUHWND__@@_K@1@@Z @ 0x180276908 (--$_Buynode@U-$pair@PEAUHWND__@@_K@std@@@-$_Tree_buy@U-$pair@QEAUHWND__@@_K@std@@V-$allocator@U-.c)
 *     ??$_Insert_hint@AEAU?$pair@QEAUHWND__@@_K@std@@PEAU?$_Tree_node@U?$pair@QEAUHWND__@@_K@std@@PEAX@2@@?$_Tree@V?$_Tmap_traits@PEAUHWND__@@_KU?$less@PEAUHWND__@@@std@@V?$allocator@U?$pair@QEAUHWND__@@_K@std@@@3@$0A@@std@@@std@@IEAA?AV?$_Tree_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@QEAUHWND__@@_K@std@@@std@@@std@@@1@V?$_Tree_const_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@QEAUHWND__@@_K@std@@@std@@@std@@@1@AEAU?$pair@QEAUHWND__@@_K@1@PEAU?$_Tree_node@U?$pair@QEAUHWND__@@_K@std@@PEAX@1@@Z @ 0x180276ADC (--$_Insert_hint@AEAU-$pair@QEAUHWND__@@_K@std@@PEAU-$_Tree_node@U-$pair@QEAUHWND__@@_K@std@@PEAX.c)
 *     ?lower_bound@?$_Tree@V?$_Tmap_traits@PEAUHWND__@@UInputDialCustomizedAppToolsInfo@@U?$less@PEAUHWND__@@@std@@V?$allocator@U?$pair@QEAUHWND__@@UInputDialCustomizedAppToolsInfo@@@std@@@4@$0A@@std@@@std@@QEAA?AV?$_Tree_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@QEAUHWND__@@UInputDialCustomizedAppToolsInfo@@@std@@@std@@@std@@@2@AEBQEAUHWND__@@@Z @ 0x18027F100 (-lower_bound@-$_Tree@V-$_Tmap_traits@PEAUHWND__@@UInputDialCustomizedAppToolsInfo@@U-$less@PEAUH.c)
 */

unsigned __int64 *__fastcall std::map<HWND__ *,unsigned __int64>::operator[](
        std::map<HWND__ *,unsigned __int64> *this,
        HWND__ *const *_Keyval)
{
  std::_Tree_node<std::pair<HWND__ * const,unsigned __int64>,void *> *Ptr; // rbx
  HWND__ **v4; // r8
  HWND__ *v5; // rax
  std::_Tree_node<std::pair<HWND__ * const,unsigned int>,void *> *_Newnode; // rax
  std::pair<HWND__ *,unsigned __int64> _V0; // [rsp+30h] [rbp-18h] BYREF
  std::_Tree_iterator<std::_Tree_val<std::_Tree_simple_types<std::pair<HWND__ * const,unsigned __int64> > > > _Where; // [rsp+50h] [rbp+8h] BYREF

  std::_Tree<std::_Tmap_traits<HWND__ *,InputDialCustomizedAppToolsInfo,std::less<HWND__ *>,std::allocator<std::pair<HWND__ * const,InputDialCustomizedAppToolsInfo>>,0>>::lower_bound(
    (std::_Tree<std::_Tmap_traits<HWND__ *,InputDialCustomizedAppToolsInfo,std::less<HWND__ *>,std::allocator<std::pair<HWND__ * const,InputDialCustomizedAppToolsInfo> >,0> > *)this,
    (std::_Tree_iterator<std::_Tree_val<std::_Tree_simple_types<std::pair<HWND__ * const,InputDialCustomizedAppToolsInfo> > > > *)&_Where,
    _Keyval);
  Ptr = _Where._Ptr;
  v5 = *v4;
  if ( _Where._Ptr == this->_Myhead || v5 < _Where._Ptr->_Myval.first )
  {
    _V0.second = 0LL;
    _V0.first = v5;
    _Newnode = (std::_Tree_node<std::pair<HWND__ * const,unsigned int>,void *> *)std::_Tree_buy<std::pair<HWND__ * const,unsigned __int64>>::_Buynode<std::pair<HWND__ *,unsigned __int64>>(
                                                                                   this,
                                                                                   (std::pair<HWND__ * const,unsigned __int64> *)&_V0);
    std::_Tree<std::_Tmap_traits<HWND__ *,unsigned __int64,std::less<HWND__ *>,std::allocator<std::pair<HWND__ * const,unsigned __int64>>,0>>::_Insert_hint<std::pair<HWND__ * const,unsigned __int64> &,std::_Tree_node<std::pair<HWND__ * const,unsigned __int64>,void *> *>(
      (std::_Tree<std::_Tmap_traits<HWND__ *,unsigned int,std::less<HWND__ *>,std::allocator<std::pair<HWND__ * const,unsigned int> >,0> > *)this,
      (std::_Tree_iterator<std::_Tree_val<std::_Tree_simple_types<std::pair<HWND__ * const,unsigned int> > > > *)&_Where,
      (std::_Tree_const_iterator<std::_Tree_val<std::_Tree_simple_types<std::pair<HWND__ * const,unsigned int> > > >)Ptr,
      &_Newnode->_Myval,
      _Newnode);
    Ptr = _Where._Ptr;
  }
  return &Ptr->_Myval.second;
}
