/*
 * XREFs of ??1PathProperties@@QAE@XZ @ 0x6996F398
 * Callers:
 *     ??0PiiSafeShellitemParsingNameProperties@@AAE@ABVPiiSafeShellitemParsingName@@@Z @ 0x6990C3FD (--0PiiSafeShellitemParsingNameProperties@@AAE@ABVPiiSafeShellitemParsingName@@@Z.c)
 * Callees:
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AAEXXZ @ 0x699615A1 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AAEXXZ.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ??$invoke@P6GHPAX@ZAAPAX@wistd@@YGH$$QAP6GHPAX@ZAAPAX@Z @ 0x69981629 (--$invoke@P6GHPAX@ZAAPAX@wistd@@YGH$$QAP6GHPAX@ZAAPAX@Z.c)
 */

void __thiscall PathProperties::~PathProperties(PathProperties *this)
{
  void (__stdcall *v2)(LPVOID); // [esp+8h] [ebp-18h] BYREF
  _DWORD v3[5]; // [esp+Ch] [ebp-14h] BYREF

  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((int)this + 20);
  v3[4] = -1;
  if ( *((_DWORD *)this + 4) )
  {
    v3[0] = *((_DWORD *)this + 4);
    v2 = CoTaskMemFree;
    wistd::invoke<int (__stdcall *)(void *),void * &>(&v2, v3);
  }
}
