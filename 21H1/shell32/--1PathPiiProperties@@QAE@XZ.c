/*
 * XREFs of ??1PathPiiProperties@@QAE@XZ @ 0x6996F304
 * Callers:
 *     ??0PiiSafeShellitemParsingNameProperties@@AAE@ABVPiiSafeShellitemParsingName@@@Z @ 0x6990C3FD (--0PiiSafeShellitemParsingNameProperties@@AAE@ABVPiiSafeShellitemParsingName@@@Z.c)
 * Callees:
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ??$invoke@P6GHPAX@ZAAPAX@wistd@@YGH$$QAP6GHPAX@ZAAPAX@Z @ 0x69981629 (--$invoke@P6GHPAX@ZAAPAX@wistd@@YGH$$QAP6GHPAX@ZAAPAX@Z.c)
 */

void __thiscall PathPiiProperties::~PathPiiProperties(PathPiiProperties *this)
{
  void (__stdcall *v2)(LPVOID); // [esp+Ch] [ebp-18h] BYREF
  void (__stdcall *v3)(LPVOID); // [esp+10h] [ebp-14h] BYREF

  if ( *((_DWORD *)this + 2) )
  {
    v3 = (void (__stdcall *)(LPVOID))*((_DWORD *)this + 2);
    v2 = CoTaskMemFree;
    wistd::invoke<int (__stdcall *)(void *),void * &>(&v2, &v3);
  }
  if ( *((_DWORD *)this + 1) )
  {
    v2 = (void (__stdcall *)(LPVOID))*((_DWORD *)this + 1);
    v3 = CoTaskMemFree;
    wistd::invoke<int (__stdcall *)(void *),void * &>(&v3, &v2);
  }
  if ( *(_DWORD *)this )
  {
    v2 = *(void (__stdcall **)(LPVOID))this;
    v3 = CoTaskMemFree;
    wistd::invoke<int (__stdcall *)(void *),void * &>(&v3, &v2);
  }
}
