/*
 * XREFs of ?_EnsureCapacity@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJ_K@Z @ 0x1800CD23C
 * Callers:
 *     ?ConcatFormat@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJPEBGZZ @ 0x1800CD494 (-ConcatFormat@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJPEBG.c)
 *     ?GetViewTitle@ApplicationViewHelpers@@YAJPEAUIApplicationView@@PEAPEAG@Z @ 0x1800CD708 (-GetViewTitle@ApplicationViewHelpers@@YAJPEAUIApplicationView@@PEAPEAG@Z.c)
 *     ?_Concat@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_K@Z @ 0x18015F4F8 (-_Concat@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_K@Z.c)
 *     Windows::Internal::NativeString_Windows::Internal::CoTaskMemPolicy_unsigned_short___::_InitializeHelper__lambda_b31a7ee49596f02cdde0545643ebbb5a___ @ 0x18016E94C (Windows--Internal--NativeString_Windows--Internal--CoTaskMemPolicy_unsigned_short___ea_18016E94C.c)
 *     ?_CreateAndShow@CImmersiveOpenWithUI@@AEAAJXZ @ 0x18027E47C (-_CreateAndShow@CImmersiveOpenWithUI@@AEAAJXZ.c)
 *     ?GetCachedDefaultUILanguage@CDefaultUILangugageCache@@QEAAJPEAPEAG@Z @ 0x1802C0B60 (-GetCachedDefaultUILanguage@CDefaultUILangugageCache@@QEAAJPEAPEAG@Z.c)
 *     ?GetCurrentContextParameters@@YAJPEAVAppInfo@@PEAPEAGPEAPEAUIMrtResourceManager@@11@Z @ 0x1803B4D98 (-GetCurrentContextParameters@@YAJPEAVAppInfo@@PEAPEAGPEAPEAUIMrtResourceManager@@11@Z.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_EnsureCapacity(
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short> > *this,
        unsigned __int64 cchDesired)
{
  unsigned __int64 v2; // rsi
  unsigned int v4; // ebx
  unsigned __int64 cchStringDataCapacity; // rcx
  __int64 v6; // r8
  unsigned __int64 v7; // r14
  wchar_t *v8; // rax
  wchar_t *v10; // rax
  wchar_t *pszStringData; // rcx
  unsigned __int64 v12; // rax
  unsigned __int64 v13; // rax

  v2 = -1LL;
  if ( cchDesired + 1 >= cchDesired )
    v2 = cchDesired + 1;
  v4 = cchDesired + 1 < cchDesired ? 0x80070216 : 0;
  if ( cchDesired + 1 >= cchDesired )
  {
    if ( this->_cchStringDataCapacity == -1LL )
    {
      if ( this->_cchStringData == -1LL )
      {
        pszStringData = this->_pszStringData;
        if ( pszStringData )
        {
          v12 = -1LL;
          do
            ++v12;
          while ( pszStringData[v12] );
        }
        else
        {
          v12 = 0LL;
        }
        this->_cchStringData = v12;
      }
      if ( this->_pszStringData )
        v13 = this->_cchStringData + 1;
      else
        v13 = 0LL;
      this->_cchStringDataCapacity = v13;
    }
    cchStringDataCapacity = this->_cchStringDataCapacity;
    if ( !cchStringDataCapacity )
    {
      if ( !is_mul_ok(v2, 2uLL) )
        return (unsigned int)-2147024362;
      v4 = 0;
      v10 = (wchar_t *)CoTaskMemAlloc(2 * v2);
      if ( v10 )
      {
        this->_cchStringDataCapacity = v2;
        this->_pszStringData = v10;
        *v10 = 0;
        return v4;
      }
      return (unsigned int)-2147024882;
    }
    if ( v2 > cchStringDataCapacity )
    {
      v6 = 2 * cchStringDataCapacity;
      if ( is_mul_ok(cchStringDataCapacity, 2uLL) )
      {
        v4 = 0;
      }
      else
      {
        v6 = -1LL;
        v4 = -2147024362;
      }
      if ( (v4 & 0x80000000) == 0 )
      {
        v7 = cchStringDataCapacity + 2048;
        if ( v6 - cchStringDataCapacity <= 0x800 )
          v7 = v6;
        if ( v2 > v7 )
          v7 = v2;
        v8 = (wchar_t *)CoTaskMemRealloc(this->_pszStringData, 2 * v7);
        if ( v8 )
        {
          this->_cchStringDataCapacity = v7;
          this->_pszStringData = v8;
          return v4;
        }
        return (unsigned int)-2147024882;
      }
    }
  }
  return v4;
}
