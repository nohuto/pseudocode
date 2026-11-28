/*
 * XREFs of Windows::Internal::NativeString_Windows::Internal::CoTaskMemPolicy_unsigned_short___::_InitializeHelper__lambda_fe718337787c493ce2d833414db25eba___ @ 0x180082980
 * Callers:
 *     ?InitializeFormat@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJPEBGZZ @ 0x180081AD4 (-InitializeFormat@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJ.c)
 *     ?ConcatFormat@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJPEBGZZ @ 0x18009F670 (-ConcatFormat@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJPEBG.c)
 *     ?InitializeResFormat@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJPEAUHINSTANCE__@@HZZ @ 0x1802020D4 (-InitializeResFormat@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QE.c)
 * Callees:
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x18002D668 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 */

__int64 Windows::Internal::NativeString_Windows::Internal::CoTaskMemPolicy_unsigned_short___::_InitializeHelper__lambda_fe718337787c493ce2d833414db25eba___(
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short> > *pszFormat,
        const wchar_t *argList,
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short> >::InitializeFormat::__l2::<lambda_fe718337787c493ce2d833414db25eba> *a3,
        ...)
{
  unsigned __int64 v6; // r9
  unsigned __int64 v7; // rdi
  unsigned __int64 cchStringDataCapacity; // r8
  int v9; // ebx
  wchar_t *v10; // rax
  unsigned __int64 v11; // rdi
  wchar_t *v12; // r14
  size_t v13; // rdi
  int v14; // eax
  unsigned __int64 v16; // r14
  wchar_t *v17; // rax
  unsigned __int64 v18; // rax
  unsigned __int64 cchStringData; // r8
  wchar_t *pszStringData; // rax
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
LABEL_45:
      v9 = -2147024362;
      goto LABEL_46;
    }
    cchStringDataCapacity = pszFormat->_cchStringDataCapacity;
    v9 = 0;
    if ( cchStringDataCapacity == -1LL )
    {
      cchStringData = pszFormat->_cchStringData;
      pszStringData = pszFormat->_pszStringData;
      if ( cchStringData == -1LL )
      {
        if ( pszStringData )
        {
          do
            ++cchStringData;
          while ( pszStringData[cchStringData] );
        }
        else
        {
          cchStringData = 0LL;
        }
        pszFormat->_cchStringData = cchStringData;
      }
      cchStringDataCapacity = cchStringData + 1;
      if ( !pszStringData )
        cchStringDataCapacity = 0LL;
      pszFormat->_cchStringDataCapacity = cchStringDataCapacity;
    }
    if ( cchStringDataCapacity )
    {
      if ( v7 <= cchStringDataCapacity )
        goto LABEL_8;
      v16 = 2 * cchStringDataCapacity;
      if ( !is_mul_ok(cchStringDataCapacity, 2uLL) )
        goto LABEL_45;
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
        goto LABEL_45;
      v10 = (wchar_t *)CoTaskMemAlloc(2 * v7);
      if ( v10 )
      {
        pszFormat->_cchStringDataCapacity = v7;
        pszFormat->_pszStringData = v10;
        *v10 = 0;
        goto LABEL_8;
      }
    }
    v9 = -2147024882;
LABEL_8:
    if ( v9 < 0 )
      goto LABEL_46;
    v11 = pszFormat->_cchStringDataCapacity;
    v12 = pszFormat->_pszStringData;
    _set_errno(0);
    v9 = 0;
    if ( v11 - 1 > 0x7FFFFFFE )
      v9 = -2147024809;
    if ( v9 < 0 )
    {
      if ( v11 )
        *v12 = 0;
    }
    else
    {
      v13 = v11 - 1;
      v9 = 0;
      v14 = _vsnwprintf(v12, v13, argList, (va_list)a3);
      if ( v14 < 0 || v14 > v13 )
      {
        v12[v13] = 0;
        v9 = -2147024774;
      }
      else if ( v14 == v13 )
      {
        v12[v13] = 0;
      }
    }
    if ( v9 != -2147024774 )
      goto LABEL_17;
    _get_errno((int *)Valuea);
    if ( (_DWORD)Value == 22 )
      break;
    v18 = pszFormat->_cchStringDataCapacity;
    v6 = v18 + 32;
    if ( v18 + 32 < v18 )
      goto LABEL_45;
  }
  v9 = -2147024809;
LABEL_17:
  if ( v9 >= 0 )
  {
    pszFormat->_cchStringData = -1LL;
    return (unsigned int)v9;
  }
LABEL_46:
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(pszFormat);
  return (unsigned int)v9;
}
