/*
 * XREFs of ??0CSettingsFlowController@@QEAA@XZ @ 0x1802F86F4
 * Callers:
 *     ?_CreateControllerInUIThread@CSettingsFlow@@AEAAJXZ @ 0x1802F963C (-_CreateControllerInUIThread@CSettingsFlow@@AEAAJXZ.c)
 * Callees:
 *     ??0?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIExtensionStateManager@@@Details@WRL@Microsoft@@IEAA@XZ @ 0x18004241C (--0-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIExtensionStateManager.c)
 *     _guard_dispatch_icall_nop @ 0x180065F90 (_guard_dispatch_icall_nop.c)
 */

CSettingsFlowController *__fastcall CSettingsFlowController::CSettingsFlowController(CSettingsFlowController *this)
{
  struct Microsoft::WRL::Details::ModuleBase *v2; // rcx
  CSettingsFlowController *result; // rax

  Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,IExtensionStateManager>::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,IExtensionStateManager>((__int64)this);
  v2 = Microsoft::WRL::Details::ModuleBase::module_;
  *(_QWORD *)this = &Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,ISettingsFlowController>::`vftable';
  if ( v2 )
    (*(void (__fastcall **)(struct Microsoft::WRL::Details::ModuleBase *))(*(_QWORD *)v2 + 8LL))(v2);
  *(_QWORD *)this = &CSettingsFlowController::`vftable';
  *((_QWORD *)this + 3) = 0LL;
  *((_QWORD *)this + 2) = &CSafeElementPtr<DirectUI::Element>::`vftable';
  *((_QWORD *)this + 5) = 0LL;
  *((_QWORD *)this + 4) = &CSafeElementPtr<DirectUI::Element>::`vftable';
  result = this;
  *((_BYTE *)this + 48) = 0;
  return result;
}
