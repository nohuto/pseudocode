/*
 * XREFs of Windows::Internal::ComTaskPool::CTaskWrapper__lambda_70b3c21625f22b456f817e47f2c0e20d___::Run @ 0x180195870
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18000CBC8 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 *     ??$UnmarshalAndRelease@UISwitchToAppCallback@@@CMarshaledInterface@@QEAAJV?$ComPtrRef@V?$ComPtr@UISwitchToAppCallback@@@WRL@Microsoft@@@Details@WRL@Microsoft@@@Z @ 0x180195614 (--$UnmarshalAndRelease@UISwitchToAppCallback@@@CMarshaledInterface@@QEAAJV-$ComPtrRef@V-$ComPtr@.c)
 */

__int64 __fastcall Windows::Internal::ComTaskPool::CTaskWrapper__lambda_70b3c21625f22b456f817e47f2c0e20d___::Run(
        CMarshaledInterface *a1)
{
  Microsoft::WRL::Details::ComPtrRef<Microsoft::WRL::ComPtr<ISwitchToAppCallback> > pp; // [rsp+30h] [rbp+8h] BYREF

  pp.ptr_ = 0LL;
  if ( (int)CMarshaledInterface::UnmarshalAndRelease<ISwitchToAppCallback>(
              a1 + 2,
              (Microsoft::WRL::Details::ComPtrRef<Microsoft::WRL::ComPtr<ISwitchToAppCallback> >)&pp) >= 0 )
    ((void (__fastcall *)(Microsoft::WRL::ComPtr<ISwitchToAppCallback> *))pp.ptr_->ptr_[4].__vftable)(pp.ptr_);
  return Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&pp);
}
