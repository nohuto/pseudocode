/*
 * XREFs of ?ExitUserOOBE@@YAJW4UserOOBEExitReason@@@Z @ 0x18030773C
 * Callers:
 *     _lambda_fc714849e24fb4720baaa20b6c3426cf_::operator() @ 0x18030704C (_lambda_fc714849e24fb4720baaa20b6c3426cf_--operator().c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007CD4 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800564AC (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 *     ?CloudExperienceHostCreateElevatedObject@@YAJAEBU_GUID@@0PEAPEAX@Z @ 0x18030766C (-CloudExperienceHostCreateElevatedObject@@YAJAEBU_GUID@@0PEAPEAX@Z.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall ExitUserOOBE(UserOOBEExitReason exitReason)
{
  const _GUID *v1; // rdx
  const _GUID *v2; // rcx
  HRESULT ElevatedObject; // eax
  unsigned int v4; // ebx
  unsigned int v5; // edx
  void *retaddr; // [rsp+38h] [rbp+0h]
  Microsoft::WRL::ComPtr<IUserOOBEController> userOOBEController; // [rsp+48h] [rbp+10h] BYREF

  userOOBEController.ptr_ = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&userOOBEController);
  ElevatedObject = CloudExperienceHostCreateElevatedObject(v2, v1, (void **)&userOOBEController.ptr_);
  v4 = ElevatedObject;
  if ( ElevatedObject >= 0 )
  {
    ElevatedObject = userOOBEController.ptr_->Exit(userOOBEController.ptr_, UserOOBEAuditMode);
    v4 = ElevatedObject;
    if ( ElevatedObject >= 0 )
    {
      v4 = 0;
      goto LABEL_7;
    }
    v5 = 93;
  }
  else
  {
    v5 = 92;
  }
  wil::details::in1diag3::Return_Hr(retaddr, v5, "Shell\\inc\\UserOOBEHelpersInternal.h", ElevatedObject);
LABEL_7:
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&userOOBEController);
  return v4;
}
