/*
 * XREFs of ??_GCByValueConfirmationInterrupt@@UAEPAXI@Z @ 0x69BD12D5
 * Callers:
 *     ??_ECByValueConfirmationInterrupt@@WBE@AEPAXI@Z @ 0x699B0E40 (--_ECByValueConfirmationInterrupt@@WBE@AEPAXI@Z.c)
 * Callees:
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AAEXXZ @ 0x699615A1 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AAEXXZ.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ??3@YAXPAXABUnothrow_t@std@@@Z @ 0x6997C4DC (--3@YAXPAXABUnothrow_t@std@@@Z.c)
 */

CByValueConfirmationInterrupt *__thiscall CByValueConfirmationInterrupt::`scalar deleting destructor'(
        CByValueConfirmationInterrupt *this,
        char a2)
{
  void *v3; // eax

  v3 = (void *)*((_DWORD *)this + 16);
  *((_DWORD *)this + 16) = 0;
  CoTaskMemFree(v3);
  *((_DWORD *)this + 15) = -1073741823;
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((int)this + 40);
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((int)this + 24);
  *((_DWORD *)this + 5) = &CMarshalByValue::`vftable';
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
