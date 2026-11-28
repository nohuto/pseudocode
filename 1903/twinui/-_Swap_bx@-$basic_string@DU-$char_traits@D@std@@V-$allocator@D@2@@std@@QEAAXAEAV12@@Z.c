/*
 * XREFs of ?_Swap_bx@?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAAXAEAV12@@Z @ 0x180445E5C
 * Callers:
 *     ??$iter_swap@V?$_Deque_unchecked_iterator@V?$_Deque_val@U?$_Deque_simple_types@U?$pair@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@V12@@std@@@std@@@std@@@std@@V12@@std@@YAXV?$_Deque_unchecked_iterator@V?$_Deque_val@U?$_Deque_simple_types@U?$pair@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@V12@@std@@@std@@@std@@@0@0@Z @ 0x180445BA4 (--$iter_swap@V-$_Deque_unchecked_iterator@V-$_Deque_val@U-$_Deque_simple_types@U-$pair@V-$basic_.c)
 * Callees:
 *     memcpy_0 @ 0x1800B027B (memcpy_0.c)
 */

void __fastcall std::string::_Swap_bx(std::string *this, std::string *_Right)
{
  char *v4; // rsi
  __int64 v5; // rdx
  std::string *v6; // r8
  signed __int64 v7; // rdi
  char v8; // cl
  char *Ptr; // rsi

  if ( this->_Myres < 0x10 )
  {
    if ( _Right->_Myres >= 0x10 )
    {
      Ptr = _Right->_Bx._Ptr;
      if ( this->_Mysize != -1LL )
        memcpy_0(_Right, this, this->_Mysize + 1);
      this->_Bx._Ptr = Ptr;
    }
    else if ( this != _Right )
    {
      v5 = &this->_Mysize >= (unsigned __int64 *)this ? 0x10 : 0;
      if ( this <= (std::string *)&this->_Mysize )
      {
        v6 = this;
        v7 = (char *)_Right - (char *)this;
        do
        {
          v8 = v6->_Bx._Buf[0];
          v6->_Bx._Buf[0] = v6->_Bx._Buf[v7];
          v6->_Bx._Buf[v7] = v8;
          v6 = (std::string *)((char *)v6 + 1);
        }
        while ( (char *)v6 - (char *)this != v5 );
      }
    }
  }
  else
  {
    v4 = this->_Bx._Ptr;
    if ( _Right->_Myres < 0x10 )
    {
      if ( _Right->_Mysize != -1LL )
        memcpy_0(this, _Right, _Right->_Mysize + 1);
    }
    else
    {
      this->_Bx._Ptr = _Right->_Bx._Ptr;
    }
    _Right->_Bx._Ptr = v4;
  }
}
