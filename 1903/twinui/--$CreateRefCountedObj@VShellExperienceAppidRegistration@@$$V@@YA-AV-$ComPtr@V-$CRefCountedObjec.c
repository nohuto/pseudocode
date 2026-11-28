/*
 * XREFs of ??$CreateRefCountedObj@VShellExperienceAppidRegistration@@$$V@@YA?AV?$ComPtr@V?$CRefCountedObject@VShellExperienceAppidRegistration@@@@@WRL@Microsoft@@XZ @ 0x180060340
 * Callers:
 *     ?RegisterForShellExperienceViewEvents@CShellExperienceDispatcher@@UEAAJPEAUHSTRING__@@00W4ShellExperienceRegistrationFlags@Experience@Shell@Internal@Windows@@PEAU?$ITypedEventHandler@PEAVShellExperienceDispatcher@Experience@Shell@Internal@Windows@@PEAUIShellExperienceViewStateChangedEventArgs@2345@@Foundation@7@PEAUEventRegistrationToken@@@Z @ 0x18005FBE0 (-RegisterForShellExperienceViewEvents@CShellExperienceDispatcher@@UEAAJPEAUHSTRING__@@00W4ShellE.c)
 * Callees:
 *     ?InternalAddRef@?$ComPtr@UIWindowingEnvironmentConfig@@@WRL@Microsoft@@IEBAXXZ @ 0x180008F10 (-InternalAddRef@-$ComPtr@UIWindowingEnvironmentConfig@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1800AE598 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 */

Microsoft::WRL::ComPtr<CRefCountedObject<CAutoHandle<HBITMAP__ *> > > *__fastcall CreateRefCountedObj<ShellExperienceAppidRegistration,>(
        Microsoft::WRL::ComPtr<CRefCountedObject<CAutoHandle<HBITMAP__ *> > > *result)
{
  CRefCountedObject<ShellExperienceAppidRegistration> *v2; // rax

  v2 = (CRefCountedObject<ShellExperienceAppidRegistration> *)operator new(0x30uLL, &std::nothrow);
  if ( v2 )
  {
    v2->_aumid.hstr_ = 0LL;
    v2->_viewEventDispatcher.ptr_ = 0LL;
    v2->_viewEventDispatcherToken.value = 0LL;
    v2->__vftable = (CRefCountedObject<ShellExperienceAppidRegistration>_vtbl *)CRefCountedObject<ShellExperienceAppidRegistration>::`vftable';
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
