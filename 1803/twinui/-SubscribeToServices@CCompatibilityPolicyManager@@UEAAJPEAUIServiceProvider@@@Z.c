/*
 * XREFs of ?SubscribeToServices@CCompatibilityPolicyManager@@UEAAJPEAUIServiceProvider@@@Z @ 0x180124EA0
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18001BC58 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180020E44 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x180065F90 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CCompatibilityPolicyManager::SubscribeToServices(
        CCompatibilityPolicyManager *this,
        struct IServiceProvider *a2)
{
  char *v2; // rbx
  int v5; // ebx
  __int64 v6; // rdx
  PVOID *v8; // rdi
  NTSTATUS v9; // ebx
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+0h]
  ULONG ChangeStamp; // [rsp+60h] [rbp+8h] BYREF

  v2 = (char *)this + 144;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)this + 18);
  v5 = ((__int64 (__fastcall *)(struct IServiceProvider *, GUID *, GUID *, char *))a2->QueryService)(
         a2,
         &GUID_7cd9be4a_c818_4888_8a3b_b98dc23ef75d,
         &GUID_7cd9be4a_c818_4888_8a3b_b98dc23ef75d,
         v2);
  if ( v5 < 0 )
  {
    v6 = 14LL;
LABEL_3:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      v6,
      (__int64)"shell\\twinui\\compatpolicy\\lib\\compatpolicy.cpp",
      (const char *)(unsigned int)v5);
    return (unsigned int)v5;
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)this + 16);
  v5 = ((__int64 (__fastcall *)(struct IServiceProvider *, GUID *, GUID *, char *))a2->QueryService)(
         a2,
         &GUID_2c08adf0_a386_4b35_9250_0fe183476fcc,
         &GUID_2c08adf0_a386_4b35_9250_0fe183476fcc,
         (char *)this + 128);
  if ( v5 < 0 )
  {
    v6 = 15LL;
    goto LABEL_3;
  }
  v8 = (PVOID *)((char *)this - 40);
  v9 = RtlQueryWnfStateData(
         &ChangeStamp,
         WNF_TMCN_ISTABLETMODE,
         (PWNF_USER_CALLBACK)CCompatibilityPolicyManager::ImmersiveTMCWNFCallback,
         (char *)this - 40,
         0LL);
  if ( v9 >= 0 )
    v9 = RtlSubscribeWnfStateChangeNotification(
           v8 + 30,
           WNF_TMCN_ISTABLETMODE,
           ChangeStamp,
           (PWNF_USER_CALLBACK)CCompatibilityPolicyManager::ImmersiveTMCWNFCallback,
           (char *)this - 40,
           0LL,
           0,
           1u);
  v5 = v9 | 0x10000000;
  if ( v5 < 0 )
  {
    v6 = 16LL;
    goto LABEL_3;
  }
  v5 = (*(__int64 (__fastcall **)(_QWORD, _QWORD, char *))(**((_QWORD **)this + 16) + 88LL))(
         *((_QWORD *)this + 16),
         ((unsigned __int64)this + 104) & ((unsigned __int128)-(__int128)(unsigned __int64)v8 >> 64),
         (char *)this + 208);
  if ( v5 < 0 )
  {
    v6 = 17LL;
    goto LABEL_3;
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)this + 17);
  v5 = ((__int64 (__fastcall *)(struct IServiceProvider *, SID *, GUID *, char *))a2->QueryService)(
         a2,
         &SID_IImmersiveMonitorService,
         &GUID_7c7a3e75_4362_4d12_860d_68ee72909f83,
         (char *)this + 136);
  if ( v5 < 0 )
  {
    v6 = 20LL;
    goto LABEL_3;
  }
  v5 = (*(__int64 (__fastcall **)(_QWORD, unsigned __int64, char *))(**((_QWORD **)this + 17) + 24LL))(
         *((_QWORD *)this + 17),
         ((unsigned __int64)this + 112) & -(__int64)(this != (CCompatibilityPolicyManager *)40),
         (char *)this + 212);
  if ( v5 < 0 )
  {
    v6 = 21LL;
    goto LABEL_3;
  }
  return 0LL;
}
