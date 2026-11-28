/*
 * XREFs of ?erase@?$_Tree@V?$_Tmap_traits@KV?$ComPtr@UIApplicationFrame@@@WRL@Microsoft@@U?$less@K@std@@V?$allocator@U?$pair@$$CBKV?$ComPtr@UIApplicationFrame@@@WRL@Microsoft@@@std@@@5@$0A@@std@@@std@@QEAA_KAEBK@Z @ 0x1803DF23C
 * Callers:
 *     wil::ResultFromException__lambda_69f1d5bd17a52b1cfb35c35a1e227214___ @ 0x1803DE158 (wil--ResultFromException__lambda_69f1d5bd17a52b1cfb35c35a1e227214___.c)
 * Callees:
 *     ?erase@?$_Tree@V?$_Tmap_traits@KV?$ComPtr@UIApplicationFrame@@@WRL@Microsoft@@U?$less@K@std@@V?$allocator@U?$pair@$$CBKV?$ComPtr@UIApplicationFrame@@@WRL@Microsoft@@@std@@@5@$0A@@std@@@std@@QEAA?AV?$_Tree_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBKV?$ComPtr@UIApplicationFrame@@@WRL@Microsoft@@@std@@@std@@@std@@@2@V?$_Tree_const_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBKV?$ComPtr@UIApplicationFrame@@@WRL@Microsoft@@@std@@@std@@@std@@@2@0@Z @ 0x1803DEE58 (-erase@-$_Tree@V-$_Tmap_traits@KV-$ComPtr@UIApplicationFrame@@@WRL@Microsoft@@U-$less@K@std@@V-$.c)
 */

__int64 __fastcall std::_Tree<std::_Tmap_traits<unsigned long,Microsoft::WRL::ComPtr<IApplicationFrame>,std::less<unsigned long>,std::allocator<std::pair<unsigned long const,Microsoft::WRL::ComPtr<IApplicationFrame>>>,0>>::erase(
        std::_Tree<std::_Tmap_traits<unsigned long,Microsoft::WRL::ComPtr<IApplicationFrame>,std::less<unsigned long>,std::allocator<std::pair<unsigned long const ,Microsoft::WRL::ComPtr<IApplicationFrame> > >,0> > *this,
        unsigned int *_Keyval)
{
  std::_Tree_node<std::pair<unsigned long const ,Microsoft::WRL::ComPtr<IApplicationFrame> >,void *> *Myhead; // r11
  std::_Tree_node<std::pair<unsigned long const ,Microsoft::WRL::ComPtr<IApplicationFrame> >,void *> *v4; // r9
  std::_Tree_node<std::pair<unsigned long const ,Microsoft::WRL::ComPtr<IApplicationFrame> >,void *> *Parent; // rax
  std::_Tree_node<std::pair<unsigned long const ,Microsoft::WRL::ComPtr<IApplicationFrame> >,void *> *v6; // r8
  unsigned int v7; // r10d
  __int64 v8; // rbx
  std::_Tree_node<std::pair<unsigned long const ,Microsoft::WRL::ComPtr<IApplicationFrame> >,void *> *v9; // rax
  std::_Tree_node<std::pair<unsigned long const ,Microsoft::WRL::ComPtr<IApplicationFrame> >,void *> *Right; // rcx
  std::_Tree_node<std::pair<unsigned long const ,Microsoft::WRL::ComPtr<IApplicationFrame> >,void *> *i; // rcx
  std::_Tree_iterator<std::_Tree_val<std::_Tree_simple_types<std::pair<unsigned long const ,Microsoft::WRL::ComPtr<IApplicationFrame> > > > > result; // [rsp+30h] [rbp+8h] BYREF

  Myhead = this->_Myhead;
  v4 = this->_Myhead;
  Parent = this->_Myhead->_Parent;
  v6 = Parent;
  if ( !Parent->_Isnil )
  {
    v7 = *_Keyval;
    do
    {
      if ( v6->_Myval.first >= v7 )
      {
        if ( v4->_Isnil && v7 < v6->_Myval.first )
          v4 = v6;
        Myhead = v6;
        v6 = v6->_Left;
      }
      else
      {
        v6 = v6->_Right;
      }
    }
    while ( !v6->_Isnil );
  }
  if ( !v4->_Isnil )
    Parent = v4->_Left;
  while ( !Parent->_Isnil )
  {
    if ( *_Keyval >= Parent->_Myval.first )
    {
      Parent = Parent->_Right;
    }
    else
    {
      v4 = Parent;
      Parent = Parent->_Left;
    }
  }
  v8 = 0LL;
  v9 = Myhead;
  while ( v9 != v4 )
  {
    ++v8;
    if ( !v9->_Isnil )
    {
      Right = v9->_Right;
      if ( Right->_Isnil )
      {
        for ( i = v9->_Parent; !i->_Isnil && v9 == i->_Right; i = i->_Parent )
          v9 = i;
        v9 = i;
      }
      else
      {
        do
        {
          v9 = Right;
          Right = Right->_Left;
        }
        while ( !Right->_Isnil );
      }
    }
  }
  std::_Tree<std::_Tmap_traits<unsigned long,Microsoft::WRL::ComPtr<IApplicationFrame>,std::less<unsigned long>,std::allocator<std::pair<unsigned long const,Microsoft::WRL::ComPtr<IApplicationFrame>>>,0>>::erase(
    this,
    &result,
    (std::_Tree_const_iterator<std::_Tree_val<std::_Tree_simple_types<std::pair<unsigned long const ,Microsoft::WRL::ComPtr<IApplicationFrame> > > > >)Myhead,
    (std::_Tree_const_iterator<std::_Tree_val<std::_Tree_simple_types<std::pair<unsigned long const ,Microsoft::WRL::ComPtr<IApplicationFrame> > > > >)v4);
  return v8;
}
