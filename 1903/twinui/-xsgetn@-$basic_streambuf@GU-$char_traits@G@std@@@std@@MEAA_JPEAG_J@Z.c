/*
 * XREFs of ?xsgetn@?$basic_streambuf@GU?$char_traits@G@std@@@std@@MEAA_JPEAG_J@Z @ 0x1802200B0
 * Callers:
 *     <none>
 * Callees:
 *     memcpy_0 @ 0x1800B027B (memcpy_0.c)
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 *     ?_Gnavail@?$basic_streambuf@GU?$char_traits@G@std@@@std@@IEBA_JXZ @ 0x18021DF1C (-_Gnavail@-$basic_streambuf@GU-$char_traits@G@std@@@std@@IEBA_JXZ.c)
 */

__int64 __fastcall std::basic_streambuf<unsigned short>::xsgetn(
        std::basic_streambuf<unsigned short> *this,
        wchar_t *_Ptr,
        __int64 _Count)
{
  __int64 v3; // rbp
  __int64 i; // rdi
  __int64 v7; // rax
  __int64 v8; // rbx
  __int64 v9; // rax
  wchar_t v10; // ax

  v3 = 0LL;
  for ( i = _Count; i > 0; _Ptr = (wchar_t *)((char *)_Ptr + v9) )
  {
    v7 = std::basic_streambuf<unsigned short>::_Gnavail(this);
    if ( v7 <= 0 )
    {
      v10 = this->uflow(this);
      if ( v10 == 0xFFFF )
        return v3;
      v8 = 1LL;
      *_Ptr = v10;
      --i;
      v9 = 2LL;
    }
    else
    {
      v8 = i;
      if ( i >= v7 )
        v8 = v7;
      if ( v8 )
        memcpy_0(_Ptr, *(const void **)this->_IGnext, 2 * v8);
      i -= v8;
      *this->_IGcount -= v8;
      *this->_IGnext += (int)v8;
      v9 = 2 * v8;
    }
    v3 += v8;
  }
  return v3;
}
