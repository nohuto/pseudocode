/*
 * XREFs of ?_SetupVolumeControlServer@HostAppEnvironment@@AEAAJPEAX@Z @ 0x18044BCB4
 * Callers:
 *     Windows::Internal::ComTaskPool::CTaskWrapper__lambda_7b0b85b4ff8a2c75a053dae0df721d9e___::Run @ 0x18044B910 (Windows--Internal--ComTaskPool--CTaskWrapper__lambda_7b0b85b4ff8a2c75a053dae0df721d9e___--Run.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007CD4 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800532AC (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800564AC (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 */

// local variable allocation has failed, the output may be wrong!
// Hidden C++ exception states: #wind=1
__int64 __fastcall HostAppEnvironment::_SetupVolumeControlServer(HostAppEnvironment *this, void *quitEvent)
{
  int Instance; // eax
  unsigned int v4; // ebx
  unsigned int v5; // edx
  DWORD v6; // ebx
  int v7; // eax
  void *retaddr; // [rsp+48h] [rbp+0h]
  HostAppEnvironment *registerCookie; // [rsp+50h] [rbp+8h] OVERLAPPED BYREF
  Microsoft::WRL::ComPtr<IClassFactory> volumeControlServerFactory; // [rsp+60h] [rbp+18h] BYREF

  registerCookie = this;
  volumeControlServerFactory.ptr_ = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&volumeControlServerFactory);
  Instance = CoCreateInstance(
               &GUID_53eadd15_d8b4_4b89_9d35_c1c7a7718960,
               0LL,
               1u,
               &GUID_00000001_0000_0000_c000_000000000046,
               (LPVOID *)&volumeControlServerFactory.ptr_);
  v4 = Instance;
  if ( Instance < 0 )
  {
    v5 = 211;
LABEL_5:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      v5,
      "shell\\lib\\cloudexperiencehostappmanager\\hostappenvironment.cpp",
      Instance);
    goto LABEL_9;
  }
  Instance = CoRegisterClassObject(
               &GUID_c751d52a_f7ac_4280_886e_b6341626fd22,
               volumeControlServerFactory.ptr_,
               4u,
               1u,
               (LPDWORD)&registerCookie);
  v4 = Instance;
  if ( Instance < 0 )
  {
    v5 = 219;
    goto LABEL_5;
  }
  v6 = (unsigned int)registerCookie;
  WaitForSingleObject(quitEvent, 0xFFFFFFFF);
  v7 = CoRevokeClassObject(v6);
  if ( v7 < 0 )
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      0xE1u,
      "shell\\lib\\cloudexperiencehostappmanager\\hostappenvironment.cpp",
      v7);
  v4 = 0;
LABEL_9:
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&volumeControlServerFactory);
  return v4;
}
