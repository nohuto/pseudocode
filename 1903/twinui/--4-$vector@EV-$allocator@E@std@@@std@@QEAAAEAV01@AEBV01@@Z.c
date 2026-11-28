/*
 * XREFs of ??4?$vector@EV?$allocator@E@std@@@std@@QEAAAEAV01@AEBV01@@Z @ 0x18027FDF4
 * Callers:
 *     ??4InputDialMenuItem@@QEAAAEAU0@AEBU0@@Z @ 0x180280160 (--4InputDialMenuItem@@QEAAAEAU0@AEBU0@@Z.c)
 * Callees:
 *     memmove_0 @ 0x1800B0287 (memmove_0.c)
 *     ?_Buy@?$vector@EV?$allocator@E@std@@@std@@IEAA_N_K@Z @ 0x180284108 (-_Buy@-$vector@EV-$allocator@E@std@@@std@@IEAA_N_K@Z.c)
 */

std::vector<unsigned char> *__fastcall std::vector<unsigned char>::operator=(
        std::vector<unsigned char> *this,
        const std::vector<unsigned char> *_Right)
{
  unsigned __int8 *Myfirst; // rcx
  unsigned __int8 *Mylast; // rdx
  unsigned __int8 *v6; // rax
  size_t v7; // r8
  unsigned __int64 v8; // r9
  unsigned __int8 *v9; // rdi
  unsigned __int8 *v10; // rbx
  size_t v12; // rbx

  if ( this != _Right )
  {
    Myfirst = _Right->_Myfirst;
    Mylast = _Right->_Mylast;
    if ( Myfirst == Mylast )
    {
      v6 = this->_Myfirst;
LABEL_8:
      this->_Mylast = v6;
      return this;
    }
    v7 = Mylast - Myfirst;
    v8 = this->_Mylast - this->_Myfirst;
    if ( Mylast - Myfirst <= v8 )
    {
      memmove_0(this->_Myfirst, Myfirst, v7);
      v6 = &this->_Myfirst[(unsigned __int64)(_Right->_Mylast - _Right->_Myfirst)];
      goto LABEL_8;
    }
    if ( v7 <= this->_Myend - this->_Myfirst )
    {
      v9 = &Myfirst[v8];
      memmove_0(this->_Myfirst, Myfirst, this->_Mylast - this->_Myfirst);
      v10 = (unsigned __int8 *)(_Right->_Mylast - v9);
      v6 = (unsigned __int8 *)memmove_0(this->_Mylast, v9, (size_t)v10) + (_QWORD)v10;
      goto LABEL_8;
    }
    if ( this->_Myfirst )
    {
      operator delete(this->_Myfirst);
      Mylast = _Right->_Mylast;
      Myfirst = _Right->_Myfirst;
    }
    if ( std::vector<unsigned char>::_Buy(this, Mylast - Myfirst) )
    {
      v12 = _Right->_Mylast - _Right->_Myfirst;
      this->_Mylast = (unsigned __int8 *)memmove_0(this->_Myfirst, _Right->_Myfirst, v12) + v12;
    }
  }
  return this;
}
