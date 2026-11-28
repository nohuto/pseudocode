/*
 * XREFs of ?erase@?$_Tree@V?$_Tmap_traits@PEAUHWND__@@_KU?$less@PEAUHWND__@@@std@@V?$allocator@U?$pair@QEAUHWND__@@_K@std@@@3@$0A@@std@@@std@@QEAA_KAEBQEAUHWND__@@@Z @ 0x18028A920
 * Callers:
 *     _lambda_57961df07f825bf00954f17a4cb88bbe_::operator() @ 0x1802841E8 (_lambda_57961df07f825bf00954f17a4cb88bbe_--operator().c)
 *     _lambda_73c07227c577c762ed0bc6ad1f30a4f2_::operator() @ 0x1802842B8 (_lambda_73c07227c577c762ed0bc6ad1f30a4f2_--operator().c)
 * Callees:
 *     ?erase@?$_Tree@V?$_Tmap_traits@PEAUHWND__@@_KU?$less@PEAUHWND__@@@std@@V?$allocator@U?$pair@QEAUHWND__@@_K@std@@@3@$0A@@std@@@std@@QEAA?AV?$_Tree_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@QEAUHWND__@@_K@std@@@std@@@std@@@2@V?$_Tree_const_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@QEAUHWND__@@_K@std@@@std@@@std@@@2@0@Z @ 0x18028A858 (-erase@-$_Tree@V-$_Tmap_traits@PEAUHWND__@@_KU-$less@PEAUHWND__@@@std@@V-$allocator@U-$pair@QEAU.c)
 */

__int64 __fastcall std::_Tree<std::_Tmap_traits<HWND__ *,unsigned __int64,std::less<HWND__ *>,std::allocator<std::pair<HWND__ * const,unsigned __int64>>,0>>::erase(
        std::_Tree<std::_Tmap_traits<HWND__ *,unsigned __int64,std::less<HWND__ *>,std::allocator<std::pair<HWND__ * const,unsigned __int64> >,0> > *this,
        HWND__ **_Keyval)
{
  std::_Tree_node<std::pair<HWND__ * const,unsigned __int64>,void *> *Myhead; // r11
  std::_Tree_node<std::pair<HWND__ * const,unsigned __int64>,void *> *v4; // r9
  std::_Tree_node<std::pair<HWND__ * const,unsigned __int64>,void *> *Parent; // rax
  std::_Tree_node<std::pair<HWND__ * const,unsigned __int64>,void *> *v6; // r8
  HWND__ *v7; // r10
  __int64 v8; // rbx
  std::_Tree_node<std::pair<HWND__ * const,unsigned __int64>,void *> *v9; // rax
  std::_Tree_node<std::pair<HWND__ * const,unsigned __int64>,void *> *Right; // rcx
  std::_Tree_node<std::pair<HWND__ * const,unsigned __int64>,void *> *i; // rcx
  std::_Tree_iterator<std::_Tree_val<std::_Tree_simple_types<std::pair<HWND__ * const,unsigned __int64> > > > result; // [rsp+30h] [rbp+8h] BYREF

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
  std::_Tree<std::_Tmap_traits<HWND__ *,unsigned __int64,std::less<HWND__ *>,std::allocator<std::pair<HWND__ * const,unsigned __int64>>,0>>::erase(
    this,
    &result,
    (std::_Tree_const_iterator<std::_Tree_val<std::_Tree_simple_types<std::pair<HWND__ * const,unsigned __int64> > > >)Myhead,
    (std::_Tree_const_iterator<std::_Tree_val<std::_Tree_simple_types<std::pair<HWND__ * const,unsigned __int64> > > >)v4);
  return v8;
}
