/*
 * XREFs of ?_SetupInputSwitchServer@HostAppEnvironment@@AEAAJPEAX@Z @ 0x18044BAE0
 * Callers:
 *     Windows::Internal::ComTaskPool::CTaskWrapper__lambda_deee8152b7769f5e304c76a887ad1fef___::Run @ 0x18044B930 (Windows--Internal--ComTaskPool--CTaskWrapper__lambda_deee8152b7769f5e304c76a887ad1fef___--Run.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007CD4 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800532AC (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800564AC (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall HostAppEnvironment::_SetupInputSwitchServer(HostAppEnvironment *this, void *quitEvent)
{
  int Instance; // eax
  unsigned int v4; // ebx
  unsigned int v5; // edx
  DWORD v6; // ebx
  int v7; // eax
  void *v8; // rcx
  unsigned int v9; // edx
  int v10; // eax
  void *retaddr; // [rsp+58h] [rbp+18h]
  HostAppEnvironment *registerCookie; // [rsp+60h] [rbp+20h] BYREF
  Microsoft::WRL::ComPtr<IInputSwitchControl> inputSwitchControl; // [rsp+70h] [rbp+30h] BYREF
  Microsoft::WRL::ComPtr<IClassFactory> inputSwitchServerFactory; // [rsp+78h] [rbp+38h] BYREF

  registerCookie = this;
  inputSwitchServerFactory.ptr_ = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&inputSwitchServerFactory);
  Instance = CoCreateInstance(
               &GUID_1d697619_5d35_44a1_a0f6_1c305324c9d0,
               0LL,
               1u,
               &GUID_00000001_0000_0000_c000_000000000046,
               (LPVOID *)&inputSwitchServerFactory.ptr_);
  v4 = Instance;
  if ( Instance < 0 )
  {
    v5 = 173;
LABEL_5:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      v5,
      "shell\\lib\\cloudexperiencehostappmanager\\hostappenvironment.cpp",
      Instance);
    goto LABEL_16;
  }
  Instance = CoRegisterClassObject(
               &GUID_0b86ccd2_7513_4f0a_ae1a_791a6d4db81d,
               inputSwitchServerFactory.ptr_,
               4u,
               1u,
               (LPDWORD)&registerCookie);
  v4 = Instance;
  if ( Instance < 0 )
  {
    v5 = 181;
    goto LABEL_5;
  }
  v6 = (unsigned int)registerCookie;
  inputSwitchControl.ptr_ = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&inputSwitchControl);
  v7 = CoCreateInstance(
         &GUID_b9bc2a50_43c3_41aa_a086_5db14e184bae,
         0LL,
         1u,
         &GUID_b9bc2a50_43c3_41aa_a082_5db14e184bae,
         (LPVOID *)&inputSwitchControl.ptr_);
  v8 = retaddr;
  if ( v7 < 0 )
  {
    v9 = 192;
LABEL_12:
    wil::details::in1diag3::_Log_Hr(v8, v9, "shell\\lib\\cloudexperiencehostappmanager\\hostappenvironment.cpp", v7);
    goto LABEL_13;
  }
  v7 = inputSwitchControl.ptr_->Init(inputSwitchControl.ptr_, ISCT_IDL_USEROOBE);
  v8 = retaddr;
  if ( v7 < 0 )
  {
    v9 = 193;
    goto LABEL_12;
  }
  v7 = inputSwitchControl.ptr_->RegisterHotkeys(inputSwitchControl.ptr_);
  v8 = retaddr;
  if ( v7 < 0 )
  {
    v9 = 195;
    goto LABEL_12;
  }
LABEL_13:
  WaitForSingleObject(quitEvent, 0xFFFFFFFF);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&inputSwitchControl);
  v10 = CoRevokeClassObject(v6);
  if ( v10 < 0 )
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      0xBBu,
      "shell\\lib\\cloudexperiencehostappmanager\\hostappenvironment.cpp",
      v10);
  v4 = 0;
LABEL_16:
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&inputSwitchServerFactory);
  return v4;
}
