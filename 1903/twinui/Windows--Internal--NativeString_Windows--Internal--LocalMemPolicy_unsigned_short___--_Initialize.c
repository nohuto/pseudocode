/*
 * XREFs of Windows::Internal::NativeString_Windows::Internal::LocalMemPolicy_unsigned_short___::_InitializeHelper__lambda_f4fd2d72ce92a84e59df66f4c628c6bd___ @ 0x1801D5CE0
 * Callers:
 *     ?InitializeResMessage@?$NativeString@V?$LocalMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJPEAUHINSTANCE__@@HZZ @ 0x1801D866C (-InitializeResMessage@-$NativeString@V-$LocalMemPolicy@G@Internal@Windows@@@Internal@Windows@@QE.c)
 * Callees:
 *     ?_Free@?$NativeString@V?$LocalMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x180040434 (-_Free@-$NativeString@V-$LocalMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?ResultFromKnownLastError@@YAJXZ @ 0x18006491C (-ResultFromKnownLastError@@YAJXZ.c)
 *     ?_EnsureCapacity@?$NativeString@V?$LocalMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJ_K@Z @ 0x1801D9BD8 (-_EnsureCapacity@-$NativeString@V-$LocalMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJ_K.c)
 */

__int64 Windows::Internal::NativeString_Windows::Internal::LocalMemPolicy_unsigned_short___::_InitializeHelper__lambda_f4fd2d72ce92a84e59df66f4c628c6bd___(
        Windows::Internal::NativeString<Windows::Internal::LocalMemPolicy<unsigned short> > *pszFormat,
        char *argList,
        Windows::Internal::NativeString<Windows::Internal::LocalMemPolicy<unsigned short> >::InitializeMessage::__l2::<lambda_f4fd2d72ce92a84e59df66f4c628c6bd> *a3,
        ...)
{
  unsigned __int64 v5; // rcx
  int Error; // ebx
  unsigned __int64 cchStringDataCapacity; // rax
  WCHAR *lpBuffer; // [rsp+20h] [rbp-28h]
  DWORD nSize; // [rsp+28h] [rbp-20h]
  va_list Arguments; // [rsp+68h] [rbp+20h] BYREF
  va_list va; // [rsp+68h] [rbp+20h]
  va_list va1; // [rsp+70h] [rbp+28h] BYREF

  va_start(va1, a3);
  va_start(va, a3);
  Arguments = va_arg(va1, va_list);
  v5 = 32LL;
  while ( 1 )
  {
    Error = Windows::Internal::NativeString<Windows::Internal::LocalMemPolicy<unsigned short>>::_EnsureCapacity(
              pszFormat,
              v5);
    if ( Error < 0 )
      goto LABEL_7;
    nSize = pszFormat->_cchStringDataCapacity;
    lpBuffer = pszFormat->_pszStringData;
    va_copy(Arguments, (va_list)a3);
    if ( FormatMessageW(0x400u, argList, 0, 0, lpBuffer, nSize, (va_list *)va) )
      break;
    Error = ResultFromKnownLastError();
    if ( Error != -2147024774 )
      goto LABEL_10;
    cchStringDataCapacity = pszFormat->_cchStringDataCapacity;
    v5 = cchStringDataCapacity + 32;
    if ( cchStringDataCapacity + 32 < cchStringDataCapacity )
    {
      Error = -2147024362;
      goto LABEL_7;
    }
  }
  Error = 0;
LABEL_10:
  if ( Error < 0 )
  {
LABEL_7:
    Windows::Internal::NativeString<Windows::Internal::LocalMemPolicy<unsigned short>>::_Free(pszFormat);
    return (unsigned int)Error;
  }
  pszFormat->_cchStringData = -1LL;
  return (unsigned int)Error;
}
