/*
 * XREFs of ??0AvailableNetworksExperienceFlowCF@@QEAA@XZ @ 0x1803477F8
 * Callers:
 *     ??$MakeAndInitialize@VAvailableNetworksExperienceFlowCF@@UIUnknown@@$$V@Details@WRL@Microsoft@@YAJPEAPEAUIUnknown@@@Z @ 0x1803476A8 (--$MakeAndInitialize@VAvailableNetworksExperienceFlowCF@@UIUnknown@@$$V@Details@WRL@Microsoft@@Y.c)
 *     ??$MakeAndInitialize@VAvailableNetworksExperienceFlowCF@@V1@$$V@Details@WRL@Microsoft@@YAJPEAPEAVAvailableNetworksExperienceFlowCF@@@Z @ 0x180347770 (--$MakeAndInitialize@VAvailableNetworksExperienceFlowCF@@V1@$$V@Details@WRL@Microsoft@@YAJPEAPEA.c)
 * Callees:
 *     ?Create@?$Module@$00V?$DefaultModule@$00@Details@WRL@Microsoft@@@WRL@Microsoft@@SAAEAV?$DefaultModule@$00@Details@23@XZ @ 0x18008C8B8 (-Create@-$Module@$00V-$DefaultModule@$00@Details@WRL@Microsoft@@@WRL@Microsoft@@SAAEAV-$DefaultM.c)
 *     _guard_dispatch_icall_nop @ 0x1800CB930 (_guard_dispatch_icall_nop.c)
 *     ??0?$RuntimeClassImpl@U?$RuntimeClassFlags@$05@WRL@Microsoft@@$0A@$0A@$0A@UIClassFactory@@VNil@Details@23@V5623@V5623@V5623@@Details@WRL@Microsoft@@IEAA@XZ @ 0x1801105E4 (--0-$RuntimeClassImpl@U-$RuntimeClassFlags@$05@WRL@Microsoft@@$0A@$0A@$0A@UIClassFactory@@VNil@D.c)
 */

// Hidden C++ exception states: #wind=1
AvailableNetworksExperienceFlowCF *__fastcall AvailableNetworksExperienceFlowCF::AvailableNetworksExperienceFlowCF(
        AvailableNetworksExperienceFlowCF *this)
{
  __int64 *v2; // rax

  Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<6>,0,0,0,IClassFactory,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<6>,0,0,0,IClassFactory,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>((__int64)this);
  *(_QWORD *)this = &Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceListHelper<IClassFactory,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>,Microsoft::WRL::RuntimeClassFlags<6>,0,0,0>::`vftable';
  *((_DWORD *)this + 5) = 4;
  *(_QWORD *)this = &AvailableNetworksExperienceFlowCF::`vftable';
  v2 = Microsoft::WRL::Module<1,Microsoft::WRL::Details::DefaultModule<1>>::Create();
  (*(void (__fastcall **)(__int64 *))(*v2 + 8))(v2);
  return this;
}
