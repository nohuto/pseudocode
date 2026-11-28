/*
 * XREFs of ??_ECCHSIMEDataBase@@UEAAPEAXI@Z @ 0x180163EC0
 * Callers:
 *     <none>
 * Callees:
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x1800BE640 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 */

CCHSIMEDataBase *__fastcall CCHSIMEDataBase::`vector deleting destructor'(CCHSIMEDataBase *this, char a2)
{
  *(_QWORD *)this = &CCHSIMEDataBase::`vftable';
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)this + 56);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
