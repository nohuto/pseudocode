/*
 * XREFs of ?Release@?$ActivationFactory@VNil@Details@WRL@Microsoft@@V1234@V1234@$0A@@WRL@Microsoft@@UEAAKXZ @ 0x1802B7F10
 * Callers:
 *     ??$CreateActivationFactory@V?$SimpleSealedActivationFactory@VCFolderLauncherOptions@@$0A@@WRL@Microsoft@@@Details@WRL@Microsoft@@YAJPEAIPEBUCreatorMap@012@AEBU_GUID@@PEAPEAUIUnknown@@@Z @ 0x1800D8320 (--$CreateActivationFactory@V-$SimpleSealedActivationFactory@VCFolderLauncherOptions@@$0A@@WRL@Mi.c)
 *     ??$CreateActivationFactory@V?$SimpleSealedActivationFactory@VCLauncherOptions@@$0A@@WRL@Microsoft@@@Details@WRL@Microsoft@@YAJPEAIPEBUCreatorMap@012@AEBU_GUID@@PEAPEAUIUnknown@@@Z @ 0x1800D83C0 (--$CreateActivationFactory@V-$SimpleSealedActivationFactory@VCLauncherOptions@@$0A@@WRL@Microsof.c)
 *     ??$MakeAndInitialize@V?$SimpleSealedActivationFactory@VCFolderLauncherOptions@@$0A@@WRL@Microsoft@@V123@$$V@Details@WRL@Microsoft@@YAJPEAPEAV?$SimpleSealedActivationFactory@VCFolderLauncherOptions@@$0A@@12@@Z @ 0x1800D95D8 (--$MakeAndInitialize@V-$SimpleSealedActivationFactory@VCFolderLauncherOptions@@$0A@@WRL@Microsof.c)
 *     ??$MakeAndInitialize@V?$SimpleSealedActivationFactory@VCLauncherOptions@@$0A@@WRL@Microsoft@@V123@$$V@Details@WRL@Microsoft@@YAJPEAPEAV?$SimpleSealedActivationFactory@VCLauncherOptions@@$0A@@12@@Z @ 0x1800D9660 (--$MakeAndInitialize@V-$SimpleSealedActivationFactory@VCLauncherOptions@@$0A@@WRL@Microsoft@@V12.c)
 *     ??$CreateActivationFactory@V?$SimpleSealedActivationFactory@VDesktopContactCardExperience@@$0A@@WRL@Microsoft@@@Details@WRL@Microsoft@@YAJPEAIPEBUCreatorMap@012@AEBU_GUID@@PEAPEAUIUnknown@@@Z @ 0x18015E610 (--$CreateActivationFactory@V-$SimpleSealedActivationFactory@VDesktopContactCardExperience@@$0A@@.c)
 *     ??$CreateActivationFactory@V?$SimpleSealedActivationFactory@VContactUIHelper@Internal@Contacts@ApplicationModel@Windows@@$0A@@WRL@Microsoft@@@Details@WRL@Microsoft@@YAJPEAIPEBUCreatorMap@012@AEBU_GUID@@PEAPEAUIUnknown@@@Z @ 0x18015F060 (--$CreateActivationFactory@V-$SimpleSealedActivationFactory@VContactUIHelper@Internal@Contacts@A.c)
 *     ??$CreateActivationFactory@V?$SimpleSealedActivationFactory@VInternalFeedbackBroker@Feedback@Internal@Windows@@$0A@@WRL@Microsoft@@@Details@WRL@Microsoft@@YAJPEAIPEBUCreatorMap@012@AEBU_GUID@@PEAPEAUIUnknown@@@Z @ 0x1801BDC40 (--$CreateActivationFactory@V-$SimpleSealedActivationFactory@VInternalFeedbackBroker@Feedback@Int.c)
 * Callees:
 *     ?SafeUnknownDecrementReference@Details@WRL@Microsoft@@YAKAECJ@Z @ 0x18005F704 (-SafeUnknownDecrementReference@Details@WRL@Microsoft@@YAKAECJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x180065F90 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall Microsoft::WRL::ActivationFactory<Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,0>::Release(
        __int64 a1,
        volatile int *a2)
{
  unsigned int v2; // ebx
  _DWORD *v3; // r10
  int v4; // edi
  struct Microsoft::WRL::Details::ModuleBase *v5; // rcx

  v2 = Microsoft::WRL::Details::SafeUnknownDecrementReference((Microsoft::WRL::Details *)(a1 + 12), a2);
  v4 = v3[8] & 4;
  if ( v2 )
  {
    if ( !v4 && v2 == 1 )
    {
      v5 = Microsoft::WRL::Details::ModuleBase::module_;
LABEL_8:
      (*(void (__fastcall **)(struct Microsoft::WRL::Details::ModuleBase *))(*(_QWORD *)v5 + 16LL))(v5);
    }
  }
  else
  {
    (*(void (__fastcall **)(_DWORD *, __int64))(*(_QWORD *)v3 + 56LL))(v3, 1LL);
    if ( v4 )
    {
      v5 = Microsoft::WRL::Details::ModuleBase::module_;
      if ( Microsoft::WRL::Details::ModuleBase::module_ )
        goto LABEL_8;
    }
  }
  return v2;
}
