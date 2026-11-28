/*
 * XREFs of ??1CCategoryDescription@@AAE@XZ @ 0x69A801F0
 * Callers:
 *     ?Release@CCategoryDescription@@UAGKXZ @ 0x69A837E0 (-Release@CCategoryDescription@@UAGKXZ.c)
 * Callees:
 *     ??$SafeRelease@UIFolderFilter@@@@YGXPAPAUIFolderFilter@@@Z @ 0x698B4BA5 (--$SafeRelease@UIFolderFilter@@@@YGXPAPAUIFolderFilter@@@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ??$invoke@P6GHPAX@ZAAPAX@wistd@@YGH$$QAP6GHPAX@ZAAPAX@Z @ 0x69981629 (--$invoke@P6GHPAX@ZAAPAX@wistd@@YGH$$QAP6GHPAX@ZAAPAX@Z.c)
 */

void __thiscall CCategoryDescription::~CCategoryDescription(CCategoryDescription *this)
{
  void (__stdcall *v2)(LPVOID); // [esp+8h] [ebp-18h] BYREF
  int v3; // [esp+Ch] [ebp-14h] BYREF

  *(_DWORD *)this = &CCategoryDescription::`vftable';
  SafeRelease<IFolderFilter>((int *)this + 1);
  LocalFree(*((HLOCAL *)this + 2));
  PropVariantClear((PROPVARIANT *)((char *)this + 40));
  if ( *((_DWORD *)this + 14) )
  {
    v3 = *((_DWORD *)this + 14);
    v2 = CoTaskMemFree;
    wistd::invoke<int (__stdcall *)(void *),void * &>(&v2, &v3);
  }
}
