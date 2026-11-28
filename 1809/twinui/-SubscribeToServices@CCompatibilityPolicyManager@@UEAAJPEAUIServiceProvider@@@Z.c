/*
 * XREFs of ?SubscribeToServices@CCompatibilityPolicyManager@@UEAAJPEAUIServiceProvider@@@Z @ 0x180074610
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIPackagePolicyStatics@StateRepository@Internal@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180008AC0 (-InternalRelease@-$ComPtr@UIPackagePolicyStatics@StateRepository@Internal@Windows@@@WRL@Microsof.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180025178 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_SubscribeToTabletModeNotifications@CCompatibilityPolicyManager@@AEAAJXZ @ 0x1800748C4 (-_SubscribeToTabletModeNotifications@CCompatibilityPolicyManager@@AEAAJXZ.c)
 *     _guard_dispatch_icall_nop @ 0x1800B1CC0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CCompatibilityPolicyManager::SubscribeToServices(
        CCompatibilityPolicyManager *this,
        struct IServiceProvider *a2)
{
  _QWORD *v2; // rdi
  __int64 v4; // rcx
  int v6; // edi
  int v7; // eax
  unsigned int v8; // ebx
  __int64 v10; // rdx
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]

  v2 = (_QWORD *)((char *)this + 144);
  v4 = *((_QWORD *)this + 18);
  if ( v4 )
  {
    *v2 = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v4 + 16LL))(v4);
  }
  v6 = ((__int64 (__fastcall *)(struct IServiceProvider *, GUID *, GUID *, _QWORD *))a2->QueryService)(
         a2,
         &GUID_7cd9be4a_c818_4888_8a3b_b98dc23ef75d,
         &GUID_7cd9be4a_c818_4888_8a3b_b98dc23ef75d,
         v2);
  if ( v6 < 0 )
  {
    v10 = 14LL;
LABEL_12:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v10,
      (__int64)"shell\\twinui\\compatpolicy\\lib\\compatpolicy.cpp",
      (const char *)(unsigned int)v6);
    return (unsigned int)v6;
  }
  Microsoft::WRL::ComPtr<Windows::Internal::StateRepository::IPackagePolicyStatics>::InternalRelease((__int64 *)this + 16);
  v6 = ((__int64 (__fastcall *)(struct IServiceProvider *, GUID *, GUID *, char *))a2->QueryService)(
         a2,
         &GUID_1841c6d7_4f9d_42c0_af41_8747538f10e5,
         &GUID_1841c6d7_4f9d_42c0_af41_8747538f10e5,
         (char *)this + 128);
  if ( v6 < 0 )
  {
    v10 = 15LL;
    goto LABEL_12;
  }
  v6 = CCompatibilityPolicyManager::_SubscribeToTabletModeNotifications((char *)this - 40);
  if ( v6 < 0 )
  {
    v10 = 16LL;
    goto LABEL_12;
  }
  v6 = (*(__int64 (__fastcall **)(_QWORD, _QWORD, char *))(**((_QWORD **)this + 16) + 96LL))(
         *((_QWORD *)this + 16),
         ((unsigned __int64)this + 104) & ((unsigned __int128)-(__int128)((unsigned __int64)this - 40) >> 64),
         (char *)this + 208);
  if ( v6 < 0 )
  {
    v10 = 17LL;
    goto LABEL_12;
  }
  Microsoft::WRL::ComPtr<Windows::Internal::StateRepository::IPackagePolicyStatics>::InternalRelease((__int64 *)this + 17);
  v6 = ((__int64 (__fastcall *)(struct IServiceProvider *, SID *, GUID *, char *))a2->QueryService)(
         a2,
         &SID_IImmersiveMonitorService,
         &GUID_7c7a3e75_4362_4d12_860d_68ee72909f83,
         (char *)this + 136);
  if ( v6 < 0 )
  {
    v10 = 20LL;
    goto LABEL_12;
  }
  v7 = (*(__int64 (__fastcall **)(_QWORD, unsigned __int64, char *))(**((_QWORD **)this + 17) + 24LL))(
         *((_QWORD *)this + 17),
         ((unsigned __int64)this + 112) & -(__int64)(this != (CCompatibilityPolicyManager *)40),
         (char *)this + 212);
  v8 = v7;
  if ( v7 >= 0 )
    return 0LL;
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)0x15,
    (__int64)"shell\\twinui\\compatpolicy\\lib\\compatpolicy.cpp",
    (const char *)(unsigned int)v7);
  return v8;
}
