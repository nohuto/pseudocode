/*
 * XREFs of ?insert@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV12@_KPEBG0@Z @ 0x18014F67C
 * Callers:
 *     ??$?HGU?$char_traits@G@std@@V?$allocator@G@1@@std@@YA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@0@PEBG$$QEAV10@@Z @ 0x18014A324 (--$-HGU-$char_traits@G@std@@V-$allocator@G@1@@std@@YA-AV-$basic_string@GU-$char_tra_ea_18014A324.c)
 * Callees:
 *     ?_Inside@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA_NPEBG@Z @ 0x180053C04 (-_Inside@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA_NPEBG@Z.c)
 *     ?_Grow@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA_N_K_N@Z @ 0x180053C48 (-_Grow@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA_N_K_N@Z.c)
 *     ?_Xlength_error@std@@YAXPEBD@Z @ 0x1800AF118 (-_Xlength_error@std@@YAXPEBD@Z.c)
 *     memcpy_0 @ 0x1800B027B (memcpy_0.c)
 *     memmove_0 @ 0x1800B0287 (memmove_0.c)
 *     ?insert@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV12@_KAEBV12@00@Z @ 0x18014F520 (-insert@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAAEAV12@_KAEBV12@00@Z.c)
 */

std::wstring *__fastcall std::wstring::insert(
        std::wstring *this,
        unsigned __int64 _Ptr,
        wchar_t *_Count,
        unsigned __int64 _Off)
{
  unsigned __int64 v7; // rdx
  std::wstring *Ptr; // rax
  unsigned __int64 Mysize; // rcx
  unsigned __int64 v11; // rbp
  unsigned __int64 Myres; // rax
  std::wstring *v13; // rdx
  std::wstring *v14; // rcx
  unsigned __int64 v15; // r8
  std::wstring *v16; // rcx
  unsigned __int64 v17; // rax
  std::wstring *v18; // rax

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
        Myres = this->_Myres;
        if ( Myres < 8 )
          v13 = this;
        else
          v13 = (std::wstring *)this->_Bx._Ptr;
        if ( Myres < 8 )
          v14 = this;
        else
          v14 = (std::wstring *)this->_Bx._Ptr;
        v15 = this->_Mysize;
        if ( v15 )
        {
          memmove_0(&v14->_Bx._Buf[_Off], v13, 2 * v15);
          Myres = this->_Myres;
        }
        if ( Myres < 8 )
          v16 = this;
        else
          v16 = (std::wstring *)this->_Bx._Ptr;
        memcpy_0(v16, _Count, 2 * _Off);
        v17 = this->_Myres;
        this->_Mysize = v11;
        if ( v17 < 8 )
          v18 = this;
        else
          v18 = (std::wstring *)this->_Bx._Ptr;
        v18->_Bx._Buf[v11] = 0;
      }
    }
    return this;
  }
}
