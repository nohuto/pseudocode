/*
 * XREFs of ??_GCCDBurnFolderPropertyStoreFactory@@AEAAPEAXI@Z @ 0x180359DC4
 * Callers:
 *     ?Release@CCDBurnFolderPropertyStoreFactory@@UEAAKXZ @ 0x18035AE20 (-Release@CCDBurnFolderPropertyStoreFactory@@UEAAKXZ.c)
 * Callees:
 *     ??$SafeRelease@UIUpdatableItemSet@@@@YAXPEAPEAUIUpdatableItemSet@@@Z @ 0x180034100 (--$SafeRelease@UIUpdatableItemSet@@@@YAXPEAPEAUIUpdatableItemSet@@@Z.c)
 *     ??3CZeroInitNew@@SAXPEAXAEBUnothrow_t@std@@@Z @ 0x180111FFC (--3CZeroInitNew@@SAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     ??$SafeRelease@VCCDBurnFolder@@@@YAXPEAPEAVCCDBurnFolder@@@Z @ 0x1803598C0 (--$SafeRelease@VCCDBurnFolder@@@@YAXPEAPEAVCCDBurnFolder@@@Z.c)
 */

// Hidden C++ exception states: #wind=1
CCDBurnFolderPropertyStoreFactory *__fastcall CCDBurnFolderPropertyStoreFactory::`scalar deleting destructor'(
        CCDBurnFolderPropertyStoreFactory *this)
{
  *(_QWORD *)this = &CCDBurnFolderPropertyStoreFactory::`vftable';
  CoTaskMemFree(*((LPVOID *)this + 2));
  SafeRelease<CCDBurnFolder>((CMergedFolder **)this + 3);
  SafeRelease<IUpdatableItemSet>((__int64 *)this + 4);
  CZeroInitNew::operator delete(this, (const struct std::nothrow_t *)0x28);
  return this;
}
