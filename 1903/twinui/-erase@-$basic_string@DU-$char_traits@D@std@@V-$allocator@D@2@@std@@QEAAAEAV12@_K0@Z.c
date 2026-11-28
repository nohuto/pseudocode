/*
 * XREFs of ?erase@?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAAAEAV12@_K0@Z @ 0x180148F60
 * Callers:
 *     ??0?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAA@AEBV01@@Z @ 0x18007B630 (--0-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@QEAA@AEBV01@@Z.c)
 *     ??$insert@V?$_Deque_const_iterator@V?$_Deque_val@U?$_Deque_simple_types@U?$pair@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@V12@@std@@@std@@@std@@@std@@@?$deque@U?$pair@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@V12@@std@@V?$allocator@U?$pair@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@V12@@std@@@2@@std@@QEAA?AV?$_Deque_iterator@V?$_Deque_val@U?$_Deque_simple_types@U?$pair@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@V12@@std@@@std@@@std@@@1@V?$_Deque_const_iterator@V?$_Deque_val@U?$_Deque_simple_types@U?$pair@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@V12@@std@@@std@@@std@@@1@00@Z @ 0x18007BE00 (--$insert@V-$_Deque_const_iterator@V-$_Deque_val@U-$_Deque_simple_types@U-$pair@V-$basic_string@.c)
 *     ?assign@?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAAAEAV12@AEBV12@_K1@Z @ 0x18007C430 (-assign@-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@QEAAAEAV12@AEBV12@_K1@Z.c)
 * Callees:
 *     ?_Xout_of_range@std@@YAXPEBD@Z @ 0x1800AF144 (-_Xout_of_range@std@@YAXPEBD@Z.c)
 *     memmove_0 @ 0x1800B0287 (memmove_0.c)
 */

std::string *__fastcall std::string::erase(std::string *this, unsigned __int64 _Off, unsigned __int64 _Count)
{
  unsigned __int64 Mysize; // rdi
  std::string *v4; // rbx
  bool v5; // cf
  std::string *v6; // rax
  unsigned __int64 Myres; // rax
  unsigned __int64 v8; // rdi
  std::string *Ptr; // rax

  Mysize = this->_Mysize;
  v4 = this;
  if ( Mysize < _Off )
    std::_Xout_of_range("invalid string position");
  if ( Mysize - _Off > _Count )
  {
    if ( _Count )
    {
      Myres = this->_Myres;
      if ( Myres >= 0x10 )
        this = (std::string *)this->_Bx._Ptr;
      v8 = Mysize - _Count;
      if ( v8 != _Off )
      {
        memmove_0(&this->_Bx._Buf[_Off], &this->_Bx._Buf[_Off + _Count], v8 - _Off);
        Myres = v4->_Myres;
      }
      v4->_Mysize = v8;
      if ( Myres < 0x10 )
        Ptr = v4;
      else
        Ptr = (std::string *)v4->_Bx._Ptr;
      Ptr->_Bx._Buf[v8] = 0;
    }
  }
  else
  {
    v5 = this->_Myres < 0x10;
    this->_Mysize = _Off;
    if ( v5 )
      v6 = this;
    else
      v6 = (std::string *)this->_Bx._Ptr;
    v6->_Bx._Buf[_Off] = 0;
  }
  return v4;
}
