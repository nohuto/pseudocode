/*
 * XREFs of ?_EnsureCapacity@?$NativeString@V?$LocalMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJ_K@Z @ 0x1801D9BD8
 * Callers:
 *     Windows::Internal::NativeString_Windows::Internal::LocalMemPolicy_unsigned_short___::_InitializeHelper__lambda_f4fd2d72ce92a84e59df66f4c628c6bd___ @ 0x1801D5CE0 (Windows--Internal--NativeString_Windows--Internal--LocalMemPolicy_unsigned_short___--_Initialize.c)
 *     ?_Initialize@?$NativeString@V?$LocalMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_K@Z @ 0x1801D9DFC (-_Initialize@-$NativeString@V-$LocalMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_K.c)
 *     Windows::Internal::NativeString_Windows::Internal::LocalMemPolicy_unsigned_short___::_InitializeHelper__lambda_ef7be547338e12b5ef1f168ffcb92f03___ @ 0x18041C2C8 (Windows--Internal--NativeString_Windows--Internal--LocalMemPolicy_unsigned_short____ea_18041C2C8.c)
 * Callees:
 *     ?_EnsureCount@?$NativeString@V?$LocalMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x1801D9D1C (-_EnsureCount@-$NativeString@V-$LocalMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 */

__int64 __fastcall Windows::Internal::NativeString<Windows::Internal::LocalMemPolicy<unsigned short>>::_EnsureCapacity(
        Windows::Internal::NativeString<Windows::Internal::LocalMemPolicy<unsigned short> > *this,
        unsigned __int64 cchDesired)
{
  __int64 v2; // r10
  unsigned __int64 v3; // rsi
  unsigned int v4; // r9d
  unsigned int v6; // ebx
  unsigned __int64 cchStringDataCapacity; // rcx
  wchar_t *v8; // rax
  __int64 v9; // r8
  unsigned __int64 v10; // rax
  unsigned __int64 v11; // rcx
  SIZE_T v12; // rdx
  wchar_t *v13; // rax

  v2 = -1LL;
  v3 = -1LL;
  v4 = -2147024362;
  if ( cchDesired + 1 >= cchDesired )
    v3 = cchDesired + 1;
  v6 = cchDesired + 1 < cchDesired ? 0x80070216 : 0;
  if ( cchDesired + 1 >= cchDesired )
  {
    cchStringDataCapacity = this->_cchStringDataCapacity;
    if ( cchStringDataCapacity == -1LL )
    {
      Windows::Internal::NativeString<Windows::Internal::LocalMemPolicy<unsigned short>>::_EnsureCount(this);
      if ( this->_pszStringData )
        cchStringDataCapacity = this->_cchStringData + 1;
      else
        cchStringDataCapacity = 0LL;
      this->_cchStringDataCapacity = cchStringDataCapacity;
    }
    if ( !cchStringDataCapacity )
    {
      if ( !is_mul_ok(v3, 2uLL) )
        return v4;
      v6 = 0;
      v8 = (wchar_t *)LocalAlloc(0, 2 * v3);
      if ( v8 )
      {
        this->_cchStringDataCapacity = v3;
        this->_pszStringData = v8;
        *v8 = 0;
        return v6;
      }
      return (unsigned int)-2147024882;
    }
    if ( v3 > cchStringDataCapacity )
    {
      v9 = 2 * cchStringDataCapacity;
      if ( is_mul_ok(cchStringDataCapacity, 2uLL) )
      {
        v6 = 0;
      }
      else
      {
        v9 = v2;
        v6 = v4;
      }
      if ( (v6 & 0x80000000) == 0 )
      {
        v10 = v9 - cchStringDataCapacity;
        v11 = cchStringDataCapacity + 2048;
        if ( v10 <= 0x800 )
          v11 = v9;
        if ( v3 <= v11 )
          v3 = v11;
        v12 = 2 * v3;
        if ( this->_pszStringData )
          v13 = (wchar_t *)LocalReAlloc(this->_pszStringData, v12, 2u);
        else
          v13 = (wchar_t *)LocalAlloc(0, v12);
        if ( v13 )
        {
          this->_cchStringDataCapacity = v3;
          this->_pszStringData = v13;
          return v6;
        }
        return (unsigned int)-2147024882;
      }
    }
  }
  return v6;
}
