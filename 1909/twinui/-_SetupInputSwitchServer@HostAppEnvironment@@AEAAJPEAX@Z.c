/*
 * XREFs of ?_SetupInputSwitchServer@HostAppEnvironment@@AEAAJPEAX@Z @ 0x18044B170
 * Callers:
 *     Windows::Internal::ComTaskPool::CTaskWrapper__lambda_deee8152b7769f5e304c76a887ad1fef___::Run @ 0x18044AFC0 (Windows--Internal--ComTaskPool--CTaskWrapper__lambda_deee8152b7769f5e304c76a887ad1fef___--Run.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007A34 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180015490 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18003C1A0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800CC530 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall HostAppEnvironment::_SetupInputSwitchServer(HostAppEnvironment *this, void *a2)
{
  HRESULT Instance; // eax
  unsigned __int32 v4; // ebx
  __int64 v5; // rdx
  DWORD v6; // ebx
  HRESULT v7; // eax
  wil::details::in1diag3 *v8; // rcx
  __int64 v9; // rdx
  HRESULT v10; // eax
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+18h]
  HostAppEnvironment *dwRegister; // [rsp+60h] [rbp+20h] BYREF
  LPVOID ppv; // [rsp+70h] [rbp+30h] BYREF
  LPUNKNOWN pUnk; // [rsp+78h] [rbp+38h] BYREF

  dwRegister = this;
  pUnk = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&pUnk);
  Instance = CoCreateInstance(
               &GUID_1d697619_5d35_44a1_a0f6_1c305324c9d0,
               0LL,
               1u,
               &GUID_00000001_0000_0000_c000_000000000046,
               (LPVOID *)&pUnk);
  v4 = Instance;
  if ( Instance < 0 )
  {
    v5 = 173LL;
LABEL_5:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v5,
      (__int64)"shell\\lib\\cloudexperiencehostappmanager\\hostappenvironment.cpp",
      (const char *)(unsigned int)Instance);
    goto LABEL_16;
  }
  Instance = CoRegisterClassObject(&GUID_0b86ccd2_7513_4f0a_ae1a_791a6d4db81d, pUnk, 4u, 1u, (LPDWORD)&dwRegister);
  v4 = Instance;
  if ( Instance < 0 )
  {
    v5 = 181LL;
    goto LABEL_5;
  }
  v6 = (unsigned int)dwRegister;
  ppv = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppv);
  v7 = CoCreateInstance(
         &GUID_b9bc2a50_43c3_41aa_a086_5db14e184bae,
         0LL,
         1u,
         &GUID_b9bc2a50_43c3_41aa_a082_5db14e184bae,
         &ppv);
  v8 = retaddr;
  if ( v7 < 0 )
  {
    v9 = 192LL;
LABEL_12:
    wil::details::in1diag3::_Log_Hr(
      v8,
      (void *)v9,
      (__int64)"shell\\lib\\cloudexperiencehostappmanager\\hostappenvironment.cpp",
      (const char *)(unsigned int)v7);
    goto LABEL_13;
  }
  v7 = (*(__int64 (__fastcall **)(LPVOID, __int64))(*(_QWORD *)ppv + 24LL))(ppv, 6LL);
  v8 = retaddr;
  if ( v7 < 0 )
  {
    v9 = 193LL;
    goto LABEL_12;
  }
  v7 = (*(__int64 (__fastcall **)(LPVOID))(*(_QWORD *)ppv + 64LL))(ppv);
  v8 = retaddr;
  if ( v7 < 0 )
  {
    v9 = 195LL;
    goto LABEL_12;
  }
LABEL_13:
  WaitForSingleObject(a2, 0xFFFFFFFF);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppv);
  v10 = CoRevokeClassObject(v6);
  if ( v10 < 0 )
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (void *)0xBB,
      (__int64)"shell\\lib\\cloudexperiencehostappmanager\\hostappenvironment.cpp",
      (const char *)(unsigned int)v10);
  v4 = 0;
LABEL_16:
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&pUnk);
  return v4;
}
