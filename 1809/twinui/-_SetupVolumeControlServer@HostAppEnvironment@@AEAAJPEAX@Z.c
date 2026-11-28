/*
 * XREFs of ?_SetupVolumeControlServer@HostAppEnvironment@@AEAAJPEAX@Z @ 0x180431820
 * Callers:
 *     Windows::Internal::ComTaskPool::CTaskWrapper__lambda_698c21285ea1da387fb6e11b431a23d0___::Run @ 0x1804313F0 (Windows--Internal--ComTaskPool--CTaskWrapper__lambda_698c21285ea1da387fb6e11b431a23d0___--Run.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180008AE8 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180023E24 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180025178 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall HostAppEnvironment::_SetupVolumeControlServer(HostAppEnvironment *this, void *a2)
{
  HRESULT Instance; // eax
  unsigned __int32 v4; // ebx
  __int64 v5; // rdx
  DWORD v6; // ebx
  HRESULT v7; // eax
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]
  HostAppEnvironment *dwRegister; // [rsp+50h] [rbp+8h] BYREF
  LPUNKNOWN pUnk; // [rsp+60h] [rbp+18h] BYREF

  dwRegister = this;
  pUnk = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&pUnk);
  Instance = CoCreateInstance(
               &GUID_53eadd15_d8b4_4b89_9d35_c1c7a7718960,
               0LL,
               1u,
               &GUID_00000001_0000_0000_c000_000000000046,
               (LPVOID *)&pUnk);
  v4 = Instance;
  if ( Instance < 0 )
  {
    v5 = 211LL;
LABEL_5:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v5,
      (__int64)"shell\\lib\\cloudexperiencehostappmanager\\hostappenvironment.cpp",
      (const char *)(unsigned int)Instance);
    goto LABEL_9;
  }
  Instance = CoRegisterClassObject(&GUID_c751d52a_f7ac_4280_886e_b6341626fd22, pUnk, 4u, 1u, (LPDWORD)&dwRegister);
  v4 = Instance;
  if ( Instance < 0 )
  {
    v5 = 219LL;
    goto LABEL_5;
  }
  v6 = (unsigned int)dwRegister;
  WaitForSingleObject(a2, 0xFFFFFFFF);
  v7 = CoRevokeClassObject(v6);
  if ( v7 < 0 )
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (void *)0xE1,
      (__int64)"shell\\lib\\cloudexperiencehostappmanager\\hostappenvironment.cpp",
      (const char *)(unsigned int)v7);
  v4 = 0;
LABEL_9:
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&pUnk);
  return v4;
}
