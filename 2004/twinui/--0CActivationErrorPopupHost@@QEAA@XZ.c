/*
 * XREFs of ??0CActivationErrorPopupHost@@QEAA@XZ @ 0x18012057C
 * Callers:
 *     ??R_lambda_f2f1ec438f92b4d7225219722568e6b2_@@QEBAXXZ @ 0x1801207DC (--R_lambda_f2f1ec438f92b4d7225219722568e6b2_@@QEBAXXZ.c)
 * Callees:
 *     ??0?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIExtensionStateManager@@@Details@WRL@Microsoft@@IEAA@XZ @ 0x18005ECF4 (--0-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIExtensionStateManager.c)
 *     _guard_dispatch_icall_nop @ 0x1800C8490 (_guard_dispatch_icall_nop.c)
 *     ??0CSTARequiringThreadRefTaker@@QEAA@XZ @ 0x1801205E8 (--0CSTARequiringThreadRefTaker@@QEAA@XZ.c)
 */

CActivationErrorPopupHost *__fastcall CActivationErrorPopupHost::CActivationErrorPopupHost(
        CActivationErrorPopupHost *this)
{
  struct Microsoft::WRL::Details::ModuleBase *v2; // rcx

  CSTARequiringThreadRefTaker::CSTARequiringThreadRefTaker(this);
  Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,IExtensionStateManager>::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,IExtensionStateManager>((__int64)this + 16);
  v2 = Microsoft::WRL::Details::ModuleBase::module_;
  *((_QWORD *)this + 2) = &Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,IActivationErrorPopup>::`vftable';
  if ( v2 )
    (*(void (__fastcall **)(struct Microsoft::WRL::Details::ModuleBase *))(*(_QWORD *)v2 + 8LL))(v2);
  *(_QWORD *)this = &CActivationErrorPopupHost::`vftable'{for `CSTARequiringThreadRefTaker'};
  *((_QWORD *)this + 2) = &CActivationErrorPopupHost::`vftable'{for `Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,IActivationErrorPopup>'};
  return this;
}
