/*
 * XREFs of ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIBadgeWindowController@@UIBadgeWindowInteractionHandler@@@Details@WRL@Microsoft@@UEAAKXZ @ 0x180200F90
 * Callers:
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIBadgeWindowController@@UIBadgeWindowInteractionHandler@@@Details@WRL@Microsoft@@W7EAAKXZ @ 0x1800D0350 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIBadgeWindowCont.c)
 *     ??$MakeAndInitialize@VBadgeWindowController@@UIBadgeWindowController@@AEAPEAUIEnterpriseChromeManagerInternal@@AEAPEAUIBadgeWindow@@@Details@WRL@Microsoft@@YAJPEAPEAUIBadgeWindowController@@AEAPEAUIEnterpriseChromeManagerInternal@@AEAPEAUIBadgeWindow@@@Z @ 0x1801FEFFC (--$MakeAndInitialize@VBadgeWindowController@@UIBadgeWindowController@@AEAPEAUIEnterpriseChromeMa.c)
 *     _lambda_aff36e1aab12392b96130f55af75d6fe_::__lambda_aff36e1aab12392b96130f55af75d6fe_ @ 0x1801FF1E8 (_lambda_aff36e1aab12392b96130f55af75d6fe_--__lambda_aff36e1aab12392b96130f55af75d6fe_.c)
 *     ??1?$ComPtr@VBadgeWindowController@@@WRL@Microsoft@@QEAA@XZ @ 0x1801FF220 (--1-$ComPtr@VBadgeWindowController@@@WRL@Microsoft@@QEAA@XZ.c)
 *     ?StartCollapseTimer@BadgeWindowController@@AEAAJXZ @ 0x1802014A8 (-StartCollapseTimer@BadgeWindowController@@AEAAJXZ.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,IBadgeWindowController,IBadgeWindowInteractionHandler>::Release(
        Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,IBadgeWindowController,IBadgeWindowInteractionHandler> *this)
{
  unsigned __int32 v1; // ebx

  v1 = _InterlockedDecrement(&this->refcount_);
  if ( !v1 )
  {
    if ( this )
      ((void (__fastcall *)(Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,IBadgeWindowController,IBadgeWindowInteractionHandler> *, __int64))this->~RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,IBadgeWindowController,IBadgeWindowInteractionHandler>)(
        this,
        1LL);
    if ( Microsoft::WRL::Details::ModuleBase::module_ )
      Microsoft::WRL::Details::ModuleBase::module_->DecrementObjectCount(Microsoft::WRL::Details::ModuleBase::module_);
  }
  return v1;
}
