/*
 * XREFs of ??_GCCDBurnFolderPropertyStoreFactory@@AAEPAXI@Z @ 0x69B5DFD0
 * Callers:
 *     ?Release@CCDBurnFolderPropertyStoreFactory@@UAGKXZ @ 0x69B5ECA0 (-Release@CCDBurnFolderPropertyStoreFactory@@UAGKXZ.c)
 * Callees:
 *     ??$SafeRelease@UIBrowserProgressSessionProvider@@@@YGXPAPAUIBrowserProgressSessionProvider@@@Z @ 0x698A7F5F (--$SafeRelease@UIBrowserProgressSessionProvider@@@@YGXPAPAUIBrowserProgressSessionProvider@@@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ??3@YAXPAXABUnothrow_t@std@@@Z @ 0x6997C4DC (--3@YAXPAXABUnothrow_t@std@@@Z.c)
 *     ??$SafeRelease@VCCDBurnFolder@@@@YGXPAPAVCCDBurnFolder@@@Z @ 0x69B5DBEC (--$SafeRelease@VCCDBurnFolder@@@@YGXPAPAVCCDBurnFolder@@@Z.c)
 */

CCDBurnFolderPropertyStoreFactory *__thiscall CCDBurnFolderPropertyStoreFactory::`scalar deleting destructor'(
        CCDBurnFolderPropertyStoreFactory *this,
        unsigned int a2)
{
  void *v4; // [esp-4h] [ebp-18h]

  v4 = (void *)*((_DWORD *)this + 2);
  *(_DWORD *)this = &CCDBurnFolderPropertyStoreFactory::`vftable';
  CoTaskMemFree(v4);
  SafeRelease<CCDBurnFolder>((CMergedFolder **)this + 3);
  SafeRelease<IBrowserProgressSessionProvider>((int *)this + 4);
  operator delete(this);
  return this;
}
