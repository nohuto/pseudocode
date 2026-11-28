/*
 * XREFs of ??_G?$RuntimeClass@U?$RuntimeClassFlags@$01@WRL@Microsoft@@VCByValueOperationInterrupt@@UIConflictInterrupt@@@WRL@Microsoft@@UAEPAXI@Z @ 0x69BD1201
 * Callers:
 *     ??_E?$RuntimeClass@U?$RuntimeClassFlags@$01@WRL@Microsoft@@VCByValueOperationInterrupt@@UIConflictInterrupt@@@WRL@Microsoft@@WBE@AEPAXI@Z @ 0x699B0E30 (--_E-$RuntimeClass@U-$RuntimeClassFlags@$01@WRL@Microsoft@@VCByValueOperationInterrupt@@UIConfli.c)
 * Callees:
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AAEXXZ @ 0x699615A1 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AAEXXZ.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ??3@YAXPAXABUnothrow_t@std@@@Z @ 0x6997C4DC (--3@YAXPAXABUnothrow_t@std@@@Z.c)
 */

_DWORD *__thiscall Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,CByValueOperationInterrupt,IConflictInterrupt>::`scalar deleting destructor'(
        _DWORD *lpMem,
        char a2)
{
  lpMem[15] = -1073741823;
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((int)(lpMem + 10));
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((int)(lpMem + 6));
  lpMem[5] = &CMarshalByValue::`vftable';
  if ( (a2 & 1) != 0 )
    operator delete(lpMem);
  return lpMem;
}
