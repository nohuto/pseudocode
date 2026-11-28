/*
 * XREFs of ?CreateInstance@CShellHookNotificationHolder@@SAJ_KPEAUIImmersiveShellHookNotification@@AEBU_GUID@@PEAPEAX@Z @ 0x180068B84
 * Callers:
 *     ?Register@CImmersiveShellHookService@@EEAAJQEB_KIPEAUIImmersiveShellHookNotification@@PEAK@Z @ 0x180068AA0 (-Register@CImmersiveShellHookService@@EEAAJQEB_KIPEAUIImmersiveShellHookNotification@@PEAK@Z.c)
 * Callees:
 *     ??$Make@VCShellHookNotificationHolder@@AEA_KAEAPEAUIImmersiveShellHookNotification@@@Details@WRL@Microsoft@@YA?AV?$ComPtr@VCShellHookNotificationHolder@@@12@AEA_KAEAPEAUIImmersiveShellHookNotification@@@Z @ 0x180068C70 (--$Make@VCShellHookNotificationHolder@@AEA_KAEAPEAUIImmersiveShellHookNotification@@@Details@WRL.c)
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CShellHookNotificationHolder::CreateInstance(
        unsigned __int64 ullNotifyMask,
        IImmersiveShellHookNotification *pNotify,
        CShellHookNotificationHolder *ppvObject,
        void **a4)
{
  CShellHookNotificationHolder *ptr; // rbx
  unsigned int v6; // edi
  unsigned __int64 v8; // [rsp+30h] [rbp+8h] BYREF
  IImmersiveShellHookNotification *v9; // [rsp+38h] [rbp+10h] BYREF
  Microsoft::WRL::ComPtr<CShellHookNotificationHolder> spHolder; // [rsp+40h] [rbp+18h] BYREF

  spHolder.ptr_ = ppvObject;
  v9 = pNotify;
  v8 = ullNotifyMask;
  *a4 = 0LL;
  Microsoft::WRL::Details::Make<CShellHookNotificationHolder,unsigned __int64 &,IImmersiveShellHookNotification * &>(
    &spHolder,
    &v8,
    &v9);
  ptr = spHolder.ptr_;
  if ( spHolder.ptr_ )
  {
    v6 = spHolder.ptr_->QueryInterface(spHolder.ptr_, &GUID_eb09ef2c_0f40_48c3_9b79_9b35f09002a8, a4);
    ptr->Release(ptr);
  }
  else
  {
    return (unsigned int)-2147024882;
  }
  return v6;
}
