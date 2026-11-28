/*
 * XREFs of ?swap@?$_Hash@V?$_Umap_traits@_JV?$shared_ptr@UViewInfoAuto@@@std@@V?$_Uhash_compare@_JU?$hash@_J@std@@U?$equal_to@_J@2@@2@V?$allocator@U?$pair@$$CB_JV?$shared_ptr@UViewInfoAuto@@@std@@@std@@@2@$0A@@std@@@std@@QEAAXAEAV12@@Z @ 0x1802D721C
 * Callers:
 *     ?UnsubscribeFromServices@ModalWindowExperienceManager@@UEAAJPEAUIServiceProvider@@@Z @ 0x1802D1CB0 (-UnsubscribeFromServices@ModalWindowExperienceManager@@UEAAJPEAUIServiceProvider@@@Z.c)
 * Callees:
 *     <none>
 */

void __fastcall std::_Hash<std::_Umap_traits<__int64,std::shared_ptr<ViewInfoAuto>,std::_Uhash_compare<__int64,std::hash<__int64>,std::equal_to<__int64>>,std::allocator<std::pair<__int64 const,std::shared_ptr<ViewInfoAuto>>>,0>>::swap(
        std::_Hash<std::_Umap_traits<__int64,std::shared_ptr<ViewInfoAuto>,std::_Uhash_compare<__int64,std::hash<__int64>,std::equal_to<__int64> >,std::allocator<std::pair<__int64 const ,std::shared_ptr<ViewInfoAuto> > >,0> > *this,
        std::_Hash<std::_Umap_traits<__int64,std::shared_ptr<ViewInfoAuto>,std::_Uhash_compare<__int64,std::hash<__int64>,std::equal_to<__int64> >,std::allocator<std::pair<__int64 const ,std::shared_ptr<ViewInfoAuto> > >,0> > *_Right)
{
  std::vector<std::_List_unchecked_iterator<std::_List_val<std::_List_simple_types<std::pair<__int64 const ,std::shared_ptr<ViewInfoAuto> > > > >,std::_Wrap_alloc<std::allocator<std::_List_unchecked_iterator<std::_List_val<std::_List_simple_types<std::pair<__int64 const ,std::shared_ptr<ViewInfoAuto> > > > > > > > *p_Vec; // r10
  std::_List_node<std::pair<__int64 const ,std::shared_ptr<ViewInfoAuto> >,void *> *Myhead; // r8
  unsigned __int64 Mysize; // r8
  std::vector<std::_List_unchecked_iterator<std::_List_val<std::_List_simple_types<std::pair<__int64 const ,std::shared_ptr<ViewInfoAuto> > > > >,std::_Wrap_alloc<std::allocator<std::_List_unchecked_iterator<std::_List_val<std::_List_simple_types<std::pair<__int64 const ,std::shared_ptr<ViewInfoAuto> > > > > > > > *v6; // r8
  std::_List_unchecked_iterator<std::_List_val<std::_List_simple_types<std::pair<__int64 const ,std::shared_ptr<ViewInfoAuto> > > > > *Myfirst; // rcx
  std::_List_unchecked_iterator<std::_List_val<std::_List_simple_types<std::pair<__int64 const ,std::shared_ptr<ViewInfoAuto> > > > > *Mylast; // rcx
  std::_List_unchecked_iterator<std::_List_val<std::_List_simple_types<std::pair<__int64 const ,std::shared_ptr<ViewInfoAuto> > > > > *Myend; // rcx
  unsigned __int64 Mask; // rcx
  unsigned __int64 Maxidx; // rcx
  float Max_bucket_size; // xmm0_4

  if ( this != _Right )
  {
    p_Vec = &this->_Vec;
    Myhead = this->_List._Myhead;
    this->_List._Myhead = _Right->_List._Myhead;
    _Right->_List._Myhead = Myhead;
    Mysize = this->_List._Mysize;
    this->_List._Mysize = _Right->_List._Mysize;
    _Right->_List._Mysize = Mysize;
    v6 = &_Right->_Vec;
    if ( &this->_Vec != &_Right->_Vec )
    {
      Myfirst = p_Vec->_Myfirst;
      p_Vec->_Myfirst = v6->_Myfirst;
      v6->_Myfirst = Myfirst;
      Mylast = p_Vec->_Mylast;
      p_Vec->_Mylast = _Right->_Vec._Mylast;
      _Right->_Vec._Mylast = Mylast;
      Myend = p_Vec->_Myend;
      p_Vec->_Myend = _Right->_Vec._Myend;
      _Right->_Vec._Myend = Myend;
    }
    Mask = this->_Mask;
    this->_Mask = _Right->_Mask;
    _Right->_Mask = Mask;
    Maxidx = this->_Maxidx;
    this->_Maxidx = _Right->_Maxidx;
    _Right->_Maxidx = Maxidx;
    Max_bucket_size = this->_Max_bucket_size;
    this->_Max_bucket_size = _Right->_Max_bucket_size;
    _Right->_Max_bucket_size = Max_bucket_size;
  }
}
