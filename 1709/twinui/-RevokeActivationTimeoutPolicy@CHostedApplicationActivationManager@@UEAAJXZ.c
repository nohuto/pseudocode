/*
 * XREFs of ?RevokeActivationTimeoutPolicy@CHostedApplicationActivationManager@@UEAAJXZ @ 0x18017C930
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18000CBC8 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18007BF84 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall CHostedApplicationActivationManager::RevokeActivationTimeoutPolicy(
        CHostedApplicationActivationManager *this)
{
  int Instance; // eax
  unsigned int v3; // ebx
  IServiceProvider *ptr; // rbx
  HRESULT v5; // eax
  unsigned int v6; // edx
  _RTL_SRWLOCK *v7; // rbx
  unsigned int v8; // edi
  void *retaddr; // [rsp+48h] [rbp+0h]
  Microsoft::WRL::ComPtr<IHostedApplicationExperienceManager> hostedAppExperienceManager; // [rsp+50h] [rbp+8h] BYREF
  Microsoft::WRL::ComPtr<IServiceProvider> immersiveShell; // [rsp+58h] [rbp+10h] BYREF

  this->_rcPosition.top &= ~2u;
  immersiveShell.ptr_ = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&immersiveShell);
  Instance = CoCreateInstance(
               &CLSID_ImmersiveShell,
               0LL,
               0x404u,
               &GUID_6d5140c1_7436_11ce_8034_00aa006009fa,
               (LPVOID *)&immersiveShell.ptr_);
  v3 = Instance;
  if ( Instance >= 0 )
  {
    hostedAppExperienceManager.ptr_ = 0LL;
    ptr = immersiveShell.ptr_;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&hostedAppExperienceManager);
    v5 = ptr->QueryService(
           ptr,
           &GUID_cc33932d_0085_4311_8c4d_281aa6501442,
           &GUID_cc33932d_0085_4311_8c4d_281aa6501442,
           (void **)&hostedAppExperienceManager.ptr_);
    v3 = v5;
    if ( v5 >= 0 )
    {
      v7 = (_RTL_SRWLOCK *)&this->Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<3>,1,IObjectWithWindow>;
      AcquireSRWLockShared((PSRWLOCK)&this->Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<3>,1,IObjectWithWindow>);
      v8 = *(_DWORD *)&this->gap58;
      if ( v7 )
        ReleaseSRWLockShared(v7);
      v5 = hostedAppExperienceManager.ptr_->RevokeActivationTimeoutPolicy(hostedAppExperienceManager.ptr_, v8);
      v3 = v5;
      if ( v5 >= 0 )
      {
        v3 = 0;
        goto LABEL_11;
      }
      v6 = 166;
    }
    else
    {
      v6 = 156;
    }
    wil::details::in1diag3::Return_Hr_NoOriginate(
      retaddr,
      v6,
      "shell\\twinui\\applicationhost\\applicationhost.cpp",
      v5);
LABEL_11:
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&hostedAppExperienceManager);
    goto LABEL_12;
  }
  wil::details::in1diag3::Return_Hr_NoOriginate(
    retaddr,
    0x99u,
    "shell\\twinui\\applicationhost\\applicationhost.cpp",
    Instance);
LABEL_12:
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&immersiveShell);
  return v3;
}
