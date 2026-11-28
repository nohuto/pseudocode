/*
 * XREFs of ?_Swap_bx@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAXAEAV12@@Z @ 0x180258550
 * Callers:
 *     ??$_Med3@PEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@std@@YAXPEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@0@00@Z @ 0x18024A904 (--$_Med3@PEAV-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@@std@@YAXPEAV-$basic_s.c)
 *     ??$_Unguarded_partition@PEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@std@@YA?AU?$pair@PEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@PEAV12@@0@PEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@0@0@Z @ 0x18024AE28 (--$_Unguarded_partition@PEAV-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@@std@@Y.c)
 * Callees:
 *     memcpy_0 @ 0x1800B027B (memcpy_0.c)
 */

void __fastcall std::wstring::_Swap_bx(std::wstring *this, std::wstring *_Right)
{
  std::wstring *v3; // rbx
  wchar_t *v4; // rsi
  __int64 v5; // r8
  __int64 v6; // rdx
  signed __int64 v7; // rdi
  wchar_t v8; // cx
  wchar_t *Ptr; // rsi

  v3 = this;
  if ( this->_Myres < 8 )
  {
    if ( _Right->_Myres >= 8 )
    {
      Ptr = _Right->_Bx._Ptr;
      if ( this->_Mysize != -1LL )
        memcpy_0(_Right, this, 2 * (this->_Mysize + 1));
      v3->_Bx._Ptr = Ptr;
    }
    else if ( this != _Right )
    {
      v5 = 0LL;
      v6 = &this->_Mysize >= (unsigned __int64 *)this ? 8 : 0;
      if ( this <= (std::wstring *)&this->_Mysize )
      {
        v7 = (char *)_Right - (char *)this;
        do
        {
          ++v5;
          v8 = v3->_Bx._Buf[0];
          v3->_Bx._Buf[0] = *(wchar_t *)((char *)v3->_Bx._Buf + v7);
          *(wchar_t *)((char *)v3->_Bx._Buf + v7) = v8;
          v3 = (std::wstring *)((char *)v3 + 2);
        }
        while ( v5 != v6 );
      }
    }
  }
  else
  {
    v4 = this->_Bx._Ptr;
    if ( _Right->_Myres < 8 )
    {
      if ( _Right->_Mysize != -1LL )
        memcpy_0(this, _Right, 2 * (_Right->_Mysize + 1));
    }
    else
    {
      this->_Bx._Ptr = _Right->_Bx._Ptr;
    }
    _Right->_Bx._Ptr = v4;
  }
}
