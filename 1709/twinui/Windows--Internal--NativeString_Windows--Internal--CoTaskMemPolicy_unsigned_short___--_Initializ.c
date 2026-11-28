/*
 * XREFs of Windows::Internal::NativeString_Windows::Internal::CoTaskMemPolicy_unsigned_short___::_InitializeHelper__lambda_ba3db7aa6f4c4ff7c0aefa43081dccfe___ @ 0x180061490
 * Callers:
 *     ?InitializeResFormat@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJPEAUHINSTANCE__@@HZZ @ 0x180061A60 (-InitializeResFormat@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QE.c)
 *     ?InitializeFormat@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJPEBGZZ @ 0x1800CD470 (-InitializeFormat@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJ.c)
 *     ?ConcatFormat@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJPEBGZZ @ 0x1800CD494 (-ConcatFormat@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJPEBG.c)
 * Callees:
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x18006145C (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 */

__int64 Windows::Internal::NativeString_Windows::Internal::CoTaskMemPolicy_unsigned_short___::_InitializeHelper__lambda_ba3db7aa6f4c4ff7c0aefa43081dccfe___(
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short> > *pszFormat,
        const wchar_t *argList,
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short> >::InitializeFormat::__l2::<lambda_ba3db7aa6f4c4ff7c0aefa43081dccfe> *a3,
        ...)
{
  unsigned __int64 v6; // rbp
  unsigned __int64 v7; // rsi
  int v8; // ebx
  unsigned __int64 cchStringDataCapacity; // r8
  wchar_t *v10; // rax
  unsigned __int64 v11; // rsi
  wchar_t *pszStringData; // r14
  size_t v13; // rsi
  int v14; // eax
  unsigned __int64 v16; // r14
  wchar_t *v17; // rax
  unsigned __int64 v18; // rax
  __int64 v19; // rax
  __int64 v20; // rax
  __int64 Value; // [rsp+68h] [rbp+20h] BYREF
  va_list Valuea; // [rsp+68h] [rbp+20h]
  va_list va1; // [rsp+70h] [rbp+28h] BYREF

  va_start(va1, a3);
  va_start(Valuea, a3);
  Value = va_arg(va1, _QWORD);
  v6 = 32LL;
  while ( 1 )
  {
    v7 = v6 + 1;
    if ( v6 + 1 < v6 )
    {
LABEL_49:
      v8 = -2147024362;
      goto LABEL_50;
    }
    v8 = 0;
    if ( pszFormat->_cchStringDataCapacity == -1LL )
    {
      if ( pszFormat->_cchStringData == -1LL )
      {
        if ( pszFormat->_pszStringData )
        {
          v19 = -1LL;
          do
            ++v19;
          while ( pszFormat->_pszStringData[v19] );
        }
        else
        {
          v19 = 0LL;
        }
        pszFormat->_cchStringData = v19;
      }
      if ( pszFormat->_pszStringData )
        v20 = pszFormat->_cchStringData + 1;
      else
        v20 = 0LL;
      pszFormat->_cchStringDataCapacity = v20;
    }
    cchStringDataCapacity = pszFormat->_cchStringDataCapacity;
    if ( cchStringDataCapacity )
    {
      if ( v7 <= cchStringDataCapacity )
        goto LABEL_8;
      v16 = 2 * cchStringDataCapacity;
      if ( !is_mul_ok(cchStringDataCapacity, 2uLL) )
        goto LABEL_49;
      if ( cchStringDataCapacity > 0x800 )
        v16 = cchStringDataCapacity + 2048;
      if ( v7 > v16 )
        v16 = v6 + 1;
      v17 = (wchar_t *)CoTaskMemRealloc(pszFormat->_pszStringData, 2 * v16);
      if ( v17 )
      {
        pszFormat->_cchStringDataCapacity = v16;
        pszFormat->_pszStringData = v17;
        goto LABEL_8;
      }
    }
    else
    {
      if ( !is_mul_ok(v7, 2uLL) )
        goto LABEL_49;
      v10 = (wchar_t *)CoTaskMemAlloc(2 * v7);
      if ( v10 )
      {
        pszFormat->_cchStringDataCapacity = v7;
        pszFormat->_pszStringData = v10;
        *v10 = 0;
        goto LABEL_8;
      }
    }
    v8 = -2147024882;
LABEL_8:
    if ( v8 < 0 )
      goto LABEL_50;
    v11 = pszFormat->_cchStringDataCapacity;
    pszStringData = pszFormat->_pszStringData;
    _set_errno(0);
    v8 = 0;
    if ( v11 - 1 > 0x7FFFFFFE )
      v8 = -2147024809;
    if ( v8 < 0 )
    {
      if ( v11 )
        *pszStringData = 0;
    }
    else
    {
      v13 = v11 - 1;
      v8 = 0;
      v14 = _vsnwprintf(pszStringData, v13, argList, (va_list)a3);
      if ( v14 < 0 || v14 > v13 )
      {
        pszStringData[v13] = 0;
        v8 = -2147024774;
      }
      else if ( v14 == v13 )
      {
        pszStringData[v13] = 0;
      }
    }
    if ( v8 != -2147024774 )
      break;
    _get_errno((int *)Valuea);
    v8 = (_DWORD)Value == 22 ? -2147024809 : -2147024774;
    if ( v8 != -2147024774 )
      break;
    v18 = pszFormat->_cchStringDataCapacity;
    v6 = v18 + 32;
    if ( v18 + 32 < v18 )
      goto LABEL_49;
  }
  if ( v8 >= 0 )
  {
    pszFormat->_cchStringData = -1LL;
    return (unsigned int)v8;
  }
LABEL_50:
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(pszFormat);
  return (unsigned int)v8;
}
