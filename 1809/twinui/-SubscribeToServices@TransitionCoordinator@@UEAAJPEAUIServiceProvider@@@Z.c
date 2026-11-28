/*
 * XREFs of ?SubscribeToServices@TransitionCoordinator@@UEAAJPEAUIServiceProvider@@@Z @ 0x18002A9A0
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIPackagePolicyStatics@StateRepository@Internal@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180008AC0 (-InternalRelease@-$ComPtr@UIPackagePolicyStatics@StateRepository@Internal@Windows@@@WRL@Microsof.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180025178 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800B1CC0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall TransitionCoordinator::SubscribeToServices(TransitionCoordinator *this, struct IServiceProvider *a2)
{
  _QWORD *v2; // rbx
  __int64 v4; // rcx
  int v6; // ebp
  __int64 v7; // rcx
  int v8; // ebx
  __int64 v9; // rcx
  __int64 v10; // rcx
  __int64 v12; // rdx
  __int64 v13; // rdx
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]
  int v15; // [rsp+40h] [rbp+8h] BYREF

  v2 = (_QWORD *)((char *)this + 104);
  v4 = *((_QWORD *)this + 13);
  if ( v4 )
  {
    *v2 = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v4 + 16LL))(v4);
  }
  v6 = ((__int64 (__fastcall *)(struct IServiceProvider *, GUID *, GUID *, _QWORD *))a2->QueryService)(
         a2,
         &GUID_4fda780a_acd2_41f7_b4f2_ebe674c9bf2a,
         &GUID_4fda780a_acd2_41f7_b4f2_ebe674c9bf2a,
         v2);
  if ( v6 < 0 )
  {
    v12 = 149LL;
LABEL_16:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v12,
      (__int64)"shell\\twinui\\transitioncoordinator\\lib\\transitioncoordinator.cpp",
      (const char *)(unsigned int)v6);
    return (unsigned int)v6;
  }
  v6 = (*(__int64 (__fastcall **)(_QWORD, int *))(*(_QWORD *)*v2 + 24LL))(*v2, &v15);
  if ( v6 < 0 )
  {
    v12 = 151LL;
    goto LABEL_16;
  }
  v7 = *v2;
  *((_BYTE *)this + 136) = v15 == 1;
  v8 = (*(__int64 (__fastcall **)(__int64, _QWORD, char *))(*(_QWORD *)v7 + 72LL))(
         v7,
         ((unsigned __int64)this + 72) & ((unsigned __int128)-(__int128)((unsigned __int64)this - 24) >> 64),
         (char *)this + 140);
  if ( v8 < 0 )
  {
    v13 = 153LL;
  }
  else
  {
    v9 = *((_QWORD *)this + 14);
    if ( v9 )
    {
      *((_QWORD *)this + 14) = 0LL;
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v9 + 16LL))(v9);
    }
    v8 = ((__int64 (__fastcall *)(struct IServiceProvider *, SID *, GUID *, char *))a2->QueryService)(
           a2,
           &SID_ImmersiveLauncher,
           &GUID_d8d60399_a0f1_f987_5551_321fd1b49864,
           (char *)this + 112);
    if ( v8 < 0 )
    {
      v13 = 155LL;
    }
    else
    {
      Microsoft::WRL::ComPtr<Windows::Internal::StateRepository::IPackagePolicyStatics>::InternalRelease((__int64 *)this + 15);
      v8 = ((__int64 (__fastcall *)(struct IServiceProvider *, SID *, GUID *, char *))a2->QueryService)(
             a2,
             &SID_IImmersiveMonitorService,
             &GUID_7c7a3e75_4362_4d12_860d_68ee72909f83,
             (char *)this + 120);
      if ( v8 < 0 )
      {
        v13 = 156LL;
      }
      else
      {
        v10 = *((_QWORD *)this + 16);
        if ( v10 )
        {
          *((_QWORD *)this + 16) = 0LL;
          (*(void (__fastcall **)(__int64))(*(_QWORD *)v10 + 16LL))(v10);
        }
        v8 = ((__int64 (__fastcall *)(struct IServiceProvider *, void *, GUID *, char *))a2->QueryService)(
               a2,
               &unk_1804A7288,
               &GUID_c08ee93c_e5a6_46f2_bdac_416ef1731a41,
               (char *)this + 128);
        if ( v8 >= 0 )
          return 0LL;
        v13 = 157LL;
      }
    }
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)v13,
    (__int64)"shell\\twinui\\transitioncoordinator\\lib\\transitioncoordinator.cpp",
    (const char *)(unsigned int)v8);
  return (unsigned int)v8;
}
