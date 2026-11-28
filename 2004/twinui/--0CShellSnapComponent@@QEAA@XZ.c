/*
 * XREFs of ??0CShellSnapComponent@@QEAA@XZ @ 0x18002852C
 * Callers:
 *     ??$MakeAndInitialize@VCShellSnapComponent@@UIUnknown@@$$V@Details@WRL@Microsoft@@YAJPEAPEAUIUnknown@@@Z @ 0x180026A14 (--$MakeAndInitialize@VCShellSnapComponent@@UIUnknown@@$$V@Details@WRL@Microsoft@@YAJPEAPEAUIUnkn.c)
 * Callees:
 *     ??0CGITRegistrationList@@QEAA@XZ @ 0x18002860C (--0CGITRegistrationList@@QEAA@XZ.c)
 *     ??0?$RuntimeClass@U?$RuntimeClassFlags@$01@WRL@Microsoft@@VCImmersiveShellComponentWithSite@@UIInitializeTrustedComponentForegroundControl@@UISnapComponent@@UIPriviledgedPositioner@@UIWindowManagementArrangementEvents@@@WRL@Microsoft@@QEAA@XZ @ 0x180028688 (--0-$RuntimeClass@U-$RuntimeClassFlags@$01@WRL@Microsoft@@VCImmersiveShellComponentWithSite@@UII.c)
 */

CShellSnapComponent *__fastcall CShellSnapComponent::CShellSnapComponent(CShellSnapComponent *this)
{
  Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,CImmersiveShellComponentWithSite,IInitializeTrustedComponentForegroundControl,ISnapComponent,IPriviledgedPositioner,IWindowManagementArrangementEvents>::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,CImmersiveShellComponentWithSite,IInitializeTrustedComponentForegroundControl,ISnapComponent,IPriviledgedPositioner,IWindowManagementArrangementEvents>();
  *(_QWORD *)this = &CShellSnapComponent::`vftable';
  *((_QWORD *)this + 3) = &CShellSnapComponent::`vftable'{for `IImmersiveShellComponent'};
  *((_QWORD *)this + 4) = &Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,CImmersiveShellComponentWithSite,IInitializeTrustedComponentForegroundControl,ISnapComponent,IPriviledgedPositioner,IWindowManagementArrangementEvents>::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,IServiceProvider>'};
  *((_QWORD *)this + 11) = &CShellSnapComponent::`vftable'{for `IInitializeTrustedComponentForegroundControl'};
  *((_QWORD *)this + 12) = &CShellSnapComponent::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,ISnapComponent,IPriviledgedPositioner,IWindowManagementArrangementEvents>'};
  *((_QWORD *)this + 13) = &CShellSnapComponent::`vftable'{for `IPriviledgedPositioner'};
  *((_QWORD *)this + 14) = &CShellSnapComponent::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,IWindowManagementArrangementEvents>'};
  *((_QWORD *)this + 16) = 0LL;
  *((_QWORD *)this + 17) = 0LL;
  *((_QWORD *)this + 18) = 0LL;
  *((_QWORD *)this + 19) = 0LL;
  *((_QWORD *)this + 20) = 0LL;
  *((_QWORD *)this + 21) = 0LL;
  *((_QWORD *)this + 22) = 0LL;
  *((_QWORD *)this + 23) = 0LL;
  *((_QWORD *)this + 24) = 0LL;
  *((_QWORD *)this + 25) = 0LL;
  *((_QWORD *)this + 26) = 0LL;
  *((_QWORD *)this + 27) = 0LL;
  CGITRegistrationList::CGITRegistrationList((CShellSnapComponent *)((char *)this + 224));
  *((_DWORD *)this + 68) = SHTaskPoolGetUniqueContext();
  return this;
}
