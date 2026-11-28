/*
 * XREFs of ??$_Insert_nohint@AEAU?$pair@$$CBKV?$unique_ptr@VSmartCookie@@U?$default_delete@VSmartCookie@@@std@@@std@@@std@@PEAU?$_Tree_node@U?$pair@$$CBKV?$unique_ptr@VSmartCookie@@U?$default_delete@VSmartCookie@@@std@@@std@@@std@@PEAX@2@@?$_Tree@V?$_Tmap_traits@KV?$unique_ptr@VSmartCookie@@U?$default_delete@VSmartCookie@@@std@@@std@@U?$less@K@2@V?$allocator@U?$pair@$$CBKV?$unique_ptr@VSmartCookie@@U?$default_delete@VSmartCookie@@@std@@@std@@@std@@@2@$0A@@std@@@std@@IEAA?AU?$pair@V?$_Tree_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBKV?$unique_ptr@VSmartCookie@@U?$default_delete@VSmartCookie@@@std@@@std@@@std@@@std@@@std@@@std@@_N@1@_NAEAU?$pair@$$CBKV?$unique_ptr@VSmartCookie@@U?$default_delete@VSmartCookie@@@std@@@std@@@1@PEAU?$_Tree_node@U?$pair@$$CBKV?$unique_ptr@VSmartCookie@@U?$default_delete@VSmartCookie@@@std@@@std@@@std@@PEAX@1@@Z @ 0x18002DE94
 * Callers:
 *     ?SubscribeToMonitorEvents@QuietHoursService@@AEAAJPEAUIImmersiveMonitor@@@Z @ 0x18002DD5C (-SubscribeToMonitorEvents@QuietHoursService@@AEAAJPEAUIImmersiveMonitor@@@Z.c)
 * Callees:
 *     ??$_Insert_at@AEAU?$pair@$$CBKV?$unique_ptr@VSmartCookie@@U?$default_delete@VSmartCookie@@@std@@@std@@@std@@PEAU?$_Tree_node@U?$pair@$$CBKV?$unique_ptr@VSmartCookie@@U?$default_delete@VSmartCookie@@@std@@@std@@@std@@PEAX@2@@?$_Tree@V?$_Tmap_traits@KV?$unique_ptr@VSmartCookie@@U?$default_delete@VSmartCookie@@@std@@@std@@U?$less@K@2@V?$allocator@U?$pair@$$CBKV?$unique_ptr@VSmartCookie@@U?$default_delete@VSmartCookie@@@std@@@std@@@std@@@2@$0A@@std@@@std@@IEAA?AV?$_Tree_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBKV?$unique_ptr@VSmartCookie@@U?$default_delete@VSmartCookie@@@std@@@std@@@std@@@std@@@std@@@1@_NPEAU?$_Tree_node@U?$pair@$$CBKV?$unique_ptr@VSmartCookie@@U?$default_delete@VSmartCookie@@@std@@@std@@@std@@PEAX@1@AEAU?$pair@$$CBKV?$unique_ptr@VSmartCookie@@U?$default_delete@VSmartCookie@@@std@@@std@@@1@1@Z @ 0x18002DF30 (--$_Insert_at@AEAU-$pair@$$CBKV-$unique_ptr@VSmartCookie@@U-$default_delete@VSmartCookie@@@std@@.c)
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 *     ?Unregister@SmartCookie@@QEAAJXZ @ 0x180199304 (-Unregister@SmartCookie@@QEAAJXZ.c)
 */

// Hidden C++ exception states: #wind=2
std::pair<std::_Tree_iterator<std::_Tree_val<std::_Tree_simple_types<std::pair<unsigned long const ,std::unique_ptr<SmartCookie> > > > >,bool> *__fastcall std::_Tree<std::_Tmap_traits<unsigned long,std::unique_ptr<SmartCookie>,std::less<unsigned long>,std::allocator<std::pair<unsigned long const,std::unique_ptr<SmartCookie>>>,0>>::_Insert_nohint<std::pair<unsigned long const,std::unique_ptr<SmartCookie>> &,std::_Tree_node<std::pair<unsigned long const,std::unique_ptr<SmartCookie>>,void *> *>(
        std::_Tree<std::_Tmap_traits<unsigned long,std::unique_ptr<SmartCookie>,std::less<unsigned long>,std::allocator<std::pair<unsigned long const ,std::unique_ptr<SmartCookie> > >,0> > *this,
        std::pair<std::_Tree_iterator<std::_Tree_val<std::_Tree_simple_types<std::pair<unsigned long const ,std::unique_ptr<SmartCookie> > > > >,bool> *result,
        bool _Val,
        std::pair<unsigned long const ,std::unique_ptr<SmartCookie> > *_Newnode,
        std::_Tree_node<std::pair<unsigned long const ,std::unique_ptr<SmartCookie> >,void *> *_Leftish)
{
  std::_Tree_node<std::pair<unsigned long const ,std::unique_ptr<SmartCookie> >,void *> *v7; // r14
  std::_Tree_node<std::pair<unsigned long const ,std::unique_ptr<SmartCookie> >,void *> *Parent; // rax
  std::_Tree_node<std::pair<unsigned long const ,std::unique_ptr<SmartCookie> >,void *> *Myhead; // r9
  bool v10; // r8
  std::_Tree_node<std::pair<unsigned long const ,std::unique_ptr<SmartCookie> >,void *> *Right; // rbx
  std::_Tree<std::_Tmap_traits<unsigned long,std::unique_ptr<SmartCookie>,std::less<unsigned long>,std::allocator<std::pair<unsigned long const ,std::unique_ptr<SmartCookie> > >,0> > *v12; // rcx
  std::pair<std::_Tree_iterator<std::_Tree_val<std::_Tree_simple_types<std::pair<unsigned long const ,std::unique_ptr<SmartCookie> > > > >,bool> *v13; // rax
  std::_Tree_node<std::pair<unsigned long const ,std::unique_ptr<SmartCookie> >,void *> *Left; // rax
  std::_Tree_node<std::pair<unsigned long const ,std::unique_ptr<SmartCookie> >,void *> *i; // rax
  SmartCookie *Myptr; // rsi
  wistd::__function::__base<long __cdecl(unsigned long)> *f; // rcx
  std::pair<unsigned long const ,std::unique_ptr<SmartCookie> > *v18; // [rsp+20h] [rbp-28h]
  std::_Tree_iterator<std::_Tree_val<std::_Tree_simple_types<std::pair<unsigned long const ,std::unique_ptr<SmartCookie> > > > > resulta; // [rsp+50h] [rbp+8h] BYREF

  try
  {
    v7 = _Leftish;
    Parent = this->_Myhead->_Parent;
    Myhead = this->_Myhead;
    v10 = 1;
    while ( !Parent->_Isnil )
    {
      Myhead = Parent;
      if ( _Newnode->first >= Parent->_Myval.first )
      {
        v10 = 0;
        Parent = Parent->_Right;
      }
      else
      {
        v10 = 1;
        Parent = Parent->_Left;
      }
    }
    Right = Myhead;
    if ( v10 )
    {
      if ( Myhead == this->_Myhead->_Left )
      {
        result->first = (std::_Tree_iterator<std::_Tree_val<std::_Tree_simple_types<std::pair<unsigned long const ,std::unique_ptr<SmartCookie> > > > >)std::_Tree<std::_Tmap_traits<unsigned long,std::unique_ptr<SmartCookie>,std::less<unsigned long>,std::allocator<std::pair<unsigned long const,std::unique_ptr<SmartCookie>>>,0>>::_Insert_at<std::pair<unsigned long const,std::unique_ptr<SmartCookie>> &,std::_Tree_node<std::pair<unsigned long const,std::unique_ptr<SmartCookie>>,void *> *>(this, &resulta, 1, Myhead, v18, _Leftish)->_Ptr;
        result->second = 1;
        return result;
      }
      if ( Myhead->_Isnil )
      {
        Right = Myhead->_Right;
      }
      else
      {
        Left = Myhead->_Left;
        if ( Myhead->_Left->_Isnil )
        {
          for ( i = Myhead->_Parent; !i->_Isnil && Right == i->_Left; i = i->_Parent )
            Right = i;
          if ( !Right->_Isnil )
            Right = i;
        }
        else
        {
          do
          {
            Right = Left;
            Left = Left->_Right;
          }
          while ( !Left->_Isnil );
        }
      }
    }
    if ( Right->_Myval.first >= _Newnode->first )
    {
      Myptr = _Leftish->_Myval.second._Myptr;
      if ( Myptr )
      {
        SmartCookie::Unregister(_Leftish->_Myval.second._Myptr);
        f = Myptr->m_unregisterFunction.__f_;
        if ( f )
          f->destroy(f);
        operator delete(Myptr);
      }
      operator delete(v7);
      result->first._Ptr = Right;
      result->second = 0;
      v13 = result;
    }
    else
    {
      result->first = (std::_Tree_iterator<std::_Tree_val<std::_Tree_simple_types<std::pair<unsigned long const ,std::unique_ptr<SmartCookie> > > > >)std::_Tree<std::_Tmap_traits<unsigned long,std::unique_ptr<SmartCookie>,std::less<unsigned long>,std::allocator<std::pair<unsigned long const,std::unique_ptr<SmartCookie>>>,0>>::_Insert_at<std::pair<unsigned long const,std::unique_ptr<SmartCookie>> &,std::_Tree_node<std::pair<unsigned long const,std::unique_ptr<SmartCookie>>,void *> *>(this, &resulta, v10, Myhead, v18, _Leftish)->_Ptr;
      result->second = 1;
      v13 = result;
    }
  }
  catch ( ... )
  {
    std::_Tree<std::_Tmap_traits<unsigned long,std::unique_ptr<SmartCookie>,std::less<unsigned long>,std::allocator<std::pair<unsigned long const,std::unique_ptr<SmartCookie>>>,0>>::_Destroy_if_not_nil(
      v12,
      _Leftish);
    throw;
  }
  return v13;
}
