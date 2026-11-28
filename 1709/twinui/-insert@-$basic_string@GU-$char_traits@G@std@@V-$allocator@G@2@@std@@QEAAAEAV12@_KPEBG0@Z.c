/*
 * XREFs of ?insert@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV12@_KPEBG0@Z @ 0x18019AEE0
 * Callers:
 *     ??$?HGU?$char_traits@G@std@@V?$allocator@G@1@@std@@YA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@0@PEBG$$QEAV10@@Z @ 0x180197654 (--$-HGU-$char_traits@G@std@@V-$allocator@G@1@@std@@YA-AV-$basic_string@GU-$char_tra_ea_180197654.c)
 * Callees:
 *     ?_Inside@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA_NPEBG@Z @ 0x180087BFC (-_Inside@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA_NPEBG@Z.c)
 *     ?_Grow@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA_N_K_N@Z @ 0x180087D60 (-_Grow@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA_N_K_N@Z.c)
 *     ?_Xlength_error@std@@YAXPEBD@Z @ 0x1800EF454 (-_Xlength_error@std@@YAXPEBD@Z.c)
 *     memcpy_0 @ 0x1800F0208 (memcpy_0.c)
 *     ?insert@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV12@_KAEBV12@00@Z @ 0x18019AD7C (-insert@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAAEAV12@_KAEBV12@00@Z.c)
 */

std::wstring *__fastcall std::wstring::insert(
        std::wstring *this,
        unsigned __int64 _Ptr,
        const wchar_t *_Count,
        unsigned __int64 _Off)
{
  unsigned __int64 v7; // rdx
  std::wstring *Ptr; // rax
  unsigned __int64 Mysize; // rcx
  unsigned __int64 v11; // rbp
  std::wstring *v12; // rdx
  std::wstring *v13; // rax
  unsigned __int64 v14; // r8
  std::wstring *v15; // rcx
  bool v16; // cf
  std::wstring *v17; // rax

  if ( std::wstring::_Inside(this, _Count) )
  {
    if ( this->_Myres < 8 )
      Ptr = this;
    else
      Ptr = (std::wstring *)this->_Bx._Ptr;
    return std::wstring::insert(this, v7, this, ((char *)_Count - (char *)Ptr) >> 1, _Off);
  }
  else
  {
    Mysize = this->_Mysize;
    if ( ~Mysize <= _Off )
      std::_Xlength_error("string too long");
    if ( _Off )
    {
      v11 = Mysize + _Off;
      if ( std::wstring::_Grow(this, Mysize + _Off, 0) )
      {
        if ( this->_Myres < 8 )
          v12 = this;
        else
          v12 = (std::wstring *)this->_Bx._Ptr;
        if ( this->_Myres < 8 )
          v13 = this;
        else
          v13 = (std::wstring *)this->_Bx._Ptr;
        v14 = this->_Mysize;
        if ( v14 )
          memmove(&v13->_Bx._Buf[_Off], v12, 2 * v14);
        if ( this->_Myres < 8 )
          v15 = this;
        else
          v15 = (std::wstring *)this->_Bx._Ptr;
        memcpy_0(v15, _Count, 2 * _Off);
        v16 = this->_Myres < 8;
        this->_Mysize = v11;
        if ( v16 )
          v17 = this;
        else
          v17 = (std::wstring *)this->_Bx._Ptr;
        v17->_Bx._Buf[v11] = 0;
      }
    }
    return this;
  }
}
