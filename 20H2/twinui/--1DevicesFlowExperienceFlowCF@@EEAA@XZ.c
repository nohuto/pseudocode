/*
 * XREFs of ??1DevicesFlowExperienceFlowCF@@EEAA@XZ @ 0x180346BCC
 * Callers:
 *     ??_EDevicesFlowExperienceFlowCF@@EEAAPEAXI@Z @ 0x180346C70 (--_EDevicesFlowExperienceFlowCF@@EEAAPEAXI@Z.c)
 * Callees:
 *     ?Create@?$Module@$00V?$DefaultModule@$00@Details@WRL@Microsoft@@@WRL@Microsoft@@SAAEAV?$DefaultModule@$00@Details@23@XZ @ 0x18008C8B8 (-Create@-$Module@$00V-$DefaultModule@$00@Details@WRL@Microsoft@@@WRL@Microsoft@@SAAEAV-$DefaultM.c)
 *     _guard_dispatch_icall_nop @ 0x1800CB930 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=2
void __fastcall DevicesFlowExperienceFlowCF::~DevicesFlowExperienceFlowCF(DevicesFlowExperienceFlowCF *this)
{
  __int64 *v2; // rax

  *(_QWORD *)this = &DevicesFlowExperienceFlowCF::`vftable';
  v2 = Microsoft::WRL::Module<1,Microsoft::WRL::Details::DefaultModule<1>>::Create();
  (*(void (__fastcall **)(__int64 *))(*v2 + 16))(v2);
  *((_DWORD *)this + 3) = -1073741823;
}
