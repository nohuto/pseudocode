/*
 * XREFs of ??$CreateRefCountedObj@VCCallerInformation@@$$V@@YA?AV?$ComPtr@V?$CRefCountedObject@VCCallerInformation@@@@@WRL@Microsoft@@XZ @ 0x1803EBC6C
 * Callers:
 *     ?PickFolder@CStorageLibraryUI@@UEAAJIPEAUHSTRING__@@0PEAPEAUIStorageFolder@Storage@Windows@@@Z @ 0x1803EF390 (-PickFolder@CStorageLibraryUI@@UEAAJIPEAUHSTRING__@@0PEAPEAUIStorageFolder@Storage@Windows@@@Z.c)
 * Callees:
 *     ?InternalAddRef@?$ComPtr@UIWindowingEnvironmentConfig@@@WRL@Microsoft@@IEBAXXZ @ 0x180008F10 (-InternalAddRef@-$ComPtr@UIWindowingEnvironmentConfig@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1800AE598 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 */

Microsoft::WRL::ComPtr<CRefCountedObject<CAutoHandle<HBITMAP__ *> > > *__fastcall CreateRefCountedObj<CCallerInformation,>(
        Microsoft::WRL::ComPtr<CRefCountedObject<CAutoHandle<HBITMAP__ *> > > *result)
{
  CRefCountedObject<CCallerInformation> *v2; // rax

  v2 = (CRefCountedObject<CCallerInformation> *)operator new(0x50uLL, &std::nothrow);
  if ( v2 )
  {
    v2->_fPopulated = 0;
    v2->pszPackageFullName = 0LL;
    v2->pszPackageFamilyName = 0LL;
    v2->pszSQMPackageName = 0LL;
    v2->pszAppId = 0LL;
    v2->pszAppUserModelId = 0LL;
    v2->pszProcessImageName = 0LL;
    v2->userContextToken = 0LL;
    v2->__vftable = (CRefCountedObject<CCallerInformation>_vtbl *)CRefCountedObject<CCallerInformation>::`vftable';
    v2->_cRef = 0;
  }
  else
  {
    v2 = 0LL;
  }
  result->ptr_ = (CRefCountedObject<CAutoHandle<HBITMAP__ *> > *)v2;
  Microsoft::WRL::ComPtr<IWindowingEnvironmentConfig>::InternalAddRef(result);
  return result;
}
