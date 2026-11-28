/*
 * XREFs of ??0DevicesFlowExperienceFlowCF@@QEAA@XZ @ 0x1802F08E0
 * Callers:
 *     ??$MakeAndInitialize@VDevicesFlowExperienceFlowCF@@UIUnknown@@$$V@Details@WRL@Microsoft@@YAJPEAPEAUIUnknown@@@Z @ 0x1802F0724 (--$MakeAndInitialize@VDevicesFlowExperienceFlowCF@@UIUnknown@@$$V@Details@WRL@Microsoft@@YAJPEAP.c)
 *     ??$MakeAndInitialize@VDevicesFlowExperienceFlowCF@@V1@$$V@Details@WRL@Microsoft@@YAJPEAPEAVDevicesFlowExperienceFlowCF@@@Z @ 0x1802F07F8 (--$MakeAndInitialize@VDevicesFlowExperienceFlowCF@@V1@$$V@Details@WRL@Microsoft@@YAJPEAPEAVDevic.c)
 * Callees:
 *     ??0?$ClassFactory@VNil@Details@WRL@Microsoft@@V1234@V1234@$0A@@WRL@Microsoft@@QEAA@XZ @ 0x18001A4E8 (--0-$ClassFactory@VNil@Details@WRL@Microsoft@@V1234@V1234@$0A@@WRL@Microsoft@@QEAA@XZ.c)
 *     ?Create@?$Module@$00V?$DefaultModule@$00@Details@WRL@Microsoft@@@WRL@Microsoft@@SAAEAV?$DefaultModule@$00@Details@23@XZ @ 0x180042D98 (-Create@-$Module@$00V-$DefaultModule@$00@Details@WRL@Microsoft@@@WRL@Microsoft@@SAAEAV-$DefaultM.c)
 *     _guard_dispatch_icall_nop @ 0x180065F90 (_guard_dispatch_icall_nop.c)
 */

DevicesFlowExperienceFlowCF *__fastcall DevicesFlowExperienceFlowCF::DevicesFlowExperienceFlowCF(
        DevicesFlowExperienceFlowCF *this)
{
  void *v2; // rax

  Microsoft::WRL::ClassFactory<Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,0>::ClassFactory<Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,0>((__int64)this);
  *(_QWORD *)this = &DevicesFlowExperienceFlowCF::`vftable';
  v2 = Microsoft::WRL::Module<1,Microsoft::WRL::Details::DefaultModule<1>>::Create();
  (*(void (__fastcall **)(void *))(*(_QWORD *)v2 + 8LL))(v2);
  return this;
}
