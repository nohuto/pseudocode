/*
 * XREFs of ??_ECCachedFolderPath@@EAEPAXI@Z @ 0x69BE4890
 * Callers:
 *     <none>
 * Callees:
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AAEXXZ @ 0x699615A1 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AAEXXZ.c)
 *     ??1?$CCoTaskMemPtr@U_ITEMIDLIST_RELATIVE@@@@QAE@XZ @ 0x6996F098 (--1-$CCoTaskMemPtr@U_ITEMIDLIST_RELATIVE@@@@QAE@XZ.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ??3@YAXPAXABUnothrow_t@std@@@Z @ 0x6997C4DC (--3@YAXPAXABUnothrow_t@std@@@Z.c)
 */

void **__thiscall CCachedFolderPath::`vector deleting destructor'(void **this, char a2)
{
  *this = &CCachedFolderPath::`vftable';
  CCoTaskMemPtr<_ITEMIDLIST_RELATIVE>::~CCoTaskMemPtr<_ITEMIDLIST_RELATIVE>(this + 6);
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((int)(this + 3));
  this[2] = (void *)-1073741823;
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
