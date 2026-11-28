/*
 * XREFs of ??0CImmersiveSettingsCache@@QEAA@XZ @ 0x18003ADA8
 * Callers:
 *     ??$MakeAndInitialize@VCImmersiveSettingsCache@@UIUnknown@@$$V@Details@WRL@Microsoft@@YAJPEAPEAUIUnknown@@@Z @ 0x18009A914 (--$MakeAndInitialize@VCImmersiveSettingsCache@@UIUnknown@@$$V@Details@WRL@Microsoft@@YAJPEAPEAUI.c)
 * Callees:
 *     ??0CGITRegistrationList@@QEAA@XZ @ 0x18002909C (--0CGITRegistrationList@@QEAA@XZ.c)
 *     ?_ComputeSetting@CImmersiveSettingsCache@@AEAAXW4SETTING_IDENTIFIER@@PEA_N@Z @ 0x18003AEC4 (-_ComputeSetting@CImmersiveSettingsCache@@AEAAXW4SETTING_IDENTIFIER@@PEA_N@Z.c)
 *     ??0?$RuntimeClass@U?$RuntimeClassFlags@$01@WRL@Microsoft@@VCImmersiveShellComponentWithGITSite@@UIImmersiveSettingsCache@@VFtmBase@23@@WRL@Microsoft@@QEAA@XZ @ 0x18009B41C (--0-$RuntimeClass@U-$RuntimeClassFlags@$01@WRL@Microsoft@@VCImmersiveShellComponent_ea_18009B41C.c)
 *     memset_0 @ 0x1800B8E11 (memset_0.c)
 */

CImmersiveSettingsCache *__fastcall CImmersiveSettingsCache::CImmersiveSettingsCache(CImmersiveSettingsCache *this)
{
  void **v2; // rdi
  unsigned int *v3; // rdi
  char v5; // [rsp+30h] [rbp+8h] BYREF

  Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,CImmersiveShellComponentWithGITSite,IImmersiveSettingsCache,Microsoft::WRL::FtmBase>::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,CImmersiveShellComponentWithGITSite,IImmersiveSettingsCache,Microsoft::WRL::FtmBase>();
  *(_QWORD *)this = &CImmersiveSettingsCache::`vftable';
  *((_QWORD *)this + 5) = &CImmersiveSettingsCache::`vftable'{for `IImmersiveShellComponent'};
  *((_QWORD *)this + 6) = &CImmersiveSettingsCache::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,IServiceProvider>'};
  *((_QWORD *)this + 13) = &CImmersiveSettingsCache::`vftable'{for `IImmersiveSettingsCache'};
  *((_QWORD *)this + 14) = &Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,CImmersiveShellComponentWithGITSite,IImmersiveSettingsCache,Microsoft::WRL::FtmBase>::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,Microsoft::WRL::Details::ImplementsMarker<Microsoft::WRL::FtmBase>>'};
  CGITRegistrationList::CGITRegistrationList((CImmersiveSettingsCache *)((char *)this + 152));
  *((_DWORD *)this + 50) = SHTaskPoolGetUniqueContext();
  InitializeSRWLock((PSRWLOCK)this + 26);
  *((_DWORD *)this + 54) = 0;
  *((_WORD *)this + 110) = 0;
  *((_BYTE *)this + 222) = 0;
  *((_QWORD *)this + 28) = 0LL;
  *((_QWORD *)this + 29) = 0LL;
  *((_DWORD *)this + 60) = 0;
  memset_0((char *)this + 244, 0, 0x50uLL);
  *((_DWORD *)this + 81) = 0;
  v2 = (void **)&unk_1804348B0;
  do
  {
    CImmersiveSettingsCache::_ComputeSetting(this, *(unsigned int *)v2, &v5);
    v2 += 7;
  }
  while ( v2 != &Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,IShellPositionerCallback,Microsoft::WRL::FtmBase>::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,Microsoft::WRL::Details::ImplementsMarker<Microsoft::WRL::FtmBase>>'} );
  v3 = (unsigned int *)&unk_1804344A0;
  do
  {
    CImmersiveSettingsCache::_ComputeSetting(this, *v3, &v5);
    v3 += 10;
  }
  while ( v3 != (unsigned int *)&unk_1804348B0 );
  return this;
}
