/*
 * XREFs of ??_G?$CTaskWrapper@AEBV_lambda_c187d6c8acd2e4e0d90285de1d71497c_@@@ComTaskPool@Internal@Windows@@UEAAPEAXI@Z @ 0x180016150
 * Callers:
 *     <none>
 * Callees:
 *     _lambda_c187d6c8acd2e4e0d90285de1d71497c_::__lambda_c187d6c8acd2e4e0d90285de1d71497c_ @ 0x18001620C (_lambda_c187d6c8acd2e4e0d90285de1d71497c_--__lambda_c187d6c8acd2e4e0d90285de1d71497c_.c)
 *     ??1?$RuntimeClass@U?$RuntimeClassFlags@$01@WRL@Microsoft@@UIImmersiveWindowMessageNotificationInternal@@@WRL@Microsoft@@UEAA@XZ @ 0x180032170 (--1-$RuntimeClass@U-$RuntimeClassFlags@$01@WRL@Microsoft@@UIImmersiveWindowMessageNotificationIn.c)
 */

__int64 __fastcall Windows::Internal::ComTaskPool::CTaskWrapper<_lambda_c187d6c8acd2e4e0d90285de1d71497c_ const &>::`scalar deleting destructor'(
        __int64 a1,
        char a2)
{
  void *v4; // rcx

  lambda_c187d6c8acd2e4e0d90285de1d71497c_::__lambda_c187d6c8acd2e4e0d90285de1d71497c_(a1 + 16);
  Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,IImmersiveWindowMessageNotificationInternal>::~RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,IImmersiveWindowMessageNotificationInternal>(a1);
  if ( (a2 & 1) != 0 )
    operator delete(v4);
  return a1;
}
