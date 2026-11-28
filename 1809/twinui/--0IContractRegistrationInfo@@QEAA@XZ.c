/*
 * XREFs of ??0IContractRegistrationInfo@@QEAA@XZ @ 0x1800910EC
 * Callers:
 *     ??0ContractRegisterInfo@@QEAA@XZ @ 0x180010C98 (--0ContractRegisterInfo@@QEAA@XZ.c)
 * Callees:
 *     ??0?$ImplementsHelper@U?$RuntimeClassFlags@$02@WRL@Microsoft@@$00UIImmersiveWindowMessageNotification@@@Details@WRL@Microsoft@@QEAA@XZ @ 0x18001E7C0 (--0-$ImplementsHelper@U-$RuntimeClassFlags@$02@WRL@Microsoft@@$00UIImmersiveWindowMessageNotific.c)
 */

IContractRegistrationInfo *__fastcall IContractRegistrationInfo::IContractRegistrationInfo(
        IContractRegistrationInfo *this)
{
  Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<3>,1,IImmersiveWindowMessageNotification>::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<3>,1,IImmersiveWindowMessageNotification>((__int64)this);
  *(_QWORD *)this = &IContractRegistrationInfo::`vftable';
  return this;
}
