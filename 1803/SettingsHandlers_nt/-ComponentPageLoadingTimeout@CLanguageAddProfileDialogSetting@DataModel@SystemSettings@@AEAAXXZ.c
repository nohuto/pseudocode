/*
 * XREFs of ?ComponentPageLoadingTimeout@CLanguageAddProfileDialogSetting@DataModel@SystemSettings@@AEAAXXZ @ 0x180040D20
 * Callers:
 *     _lambda_81b744c51bbee9c0a78f5448d0d367b7_::_lambda_invoker_cdecl_ @ 0x18003EE40 (_lambda_81b744c51bbee9c0a78f5448d0d367b7_--_lambda_invoker_cdecl_.c)
 * Callees:
 *     ?lock_exclusive@srwlock@wil@@QEAA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1?ReleaseSRWLockExclusive@@YAX0@ZU?$integral_constant@_K$01@wistd@@PEAU1@$0A@$$T@details@wil@@@details@wil@@@2@XZ @ 0x18000678C (-lock_exclusive@srwlock@wil@@QEAA-AV-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAU_RTL.c)
 *     ?InternalUnlock@SyncLockExclusive@Details@Wrappers@WRL@Microsoft@@AEAAXXZ @ 0x1800126D8 (-InternalUnlock@SyncLockExclusive@Details@Wrappers@WRL@Microsoft@@AEAAXXZ.c)
 *     ?RefreshComponentPage@CLanguageAddProfileDialogSetting@DataModel@SystemSettings@@AEAAXXZ @ 0x180045154 (-RefreshComponentPage@CLanguageAddProfileDialogSetting@DataModel@SystemSettings@@AEAAXXZ.c)
 */

void __fastcall SystemSettings::DataModel::CLanguageAddProfileDialogSetting::ComponentPageLoadingTimeout(
        RTL_SRWLOCK *this)
{
  RTL_SRWLOCK *v2; // [rsp+30h] [rbp+8h] BYREF

  if ( LODWORD(this[42].Ptr) == 1 )
  {
    wil::srwlock::lock_exclusive(this + 45, &v2);
    if ( LOBYTE(this[52].Ptr) )
    {
      BYTE6(this[52].Ptr) = 0;
      LOBYTE(this[52].Ptr) = 0;
    }
    if ( BYTE1(this[52].Ptr) )
    {
      BYTE3(this[52].Ptr) = 0;
      BYTE4(this[52].Ptr) = 0;
      BYTE5(this[52].Ptr) = 0;
      this[53].Ptr = 0LL;
      this[54].Ptr = 0LL;
      BYTE1(this[52].Ptr) = 0;
    }
    Microsoft::WRL::Wrappers::Details::SyncLockExclusive::InternalUnlock(&v2);
    SystemSettings::DataModel::CLanguageAddProfileDialogSetting::RefreshComponentPage((SystemSettings::DataModel::CLanguageAddProfileDialogSetting *)this);
  }
}
