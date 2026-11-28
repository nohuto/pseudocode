/*
 * XREFs of ?GetActivationManager@CPenWorkspaceExperienceManager@@CAJPEAPEAUIAboveLockActivationManager@@@Z @ 0x1801FE9E0
 * Callers:
 *     ?CanLaunchPenWorkspace@CPenWorkspaceExperienceManager@@AEBA_NXZ @ 0x1801FDE0C (-CanLaunchPenWorkspace@CPenWorkspaceExperienceManager@@AEBA_NXZ.c)
 *     ?LaunchAppAboveLock@CPenWorkspaceExperienceManager@@AEAAJQEBG0@Z @ 0x1801FF89C (-LaunchAppAboveLock@CPenWorkspaceExperienceManager@@AEAAJQEBG0@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIPackagePolicyStatics@StateRepository@Internal@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180008AC0 (-InternalRelease@-$ComPtr@UIPackagePolicyStatics@StateRepository@Internal@Windows@@@WRL@Microsof.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180008AE8 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ??$As@UIServiceProvider@@@?$ComPtr@UILockAppHost@@@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@UIServiceProvider@@@WRL@Microsoft@@@Details@12@@Z @ 0x18000BEA0 (--$As@UIServiceProvider@@@-$ComPtr@UILockAppHost@@@WRL@Microsoft@@QEBAJV-$ComPtrRef@V-$ComPtr@UI.c)
 *     ?GetLockAppHost@@YAJPEAPEAUILockAppHost@@@Z @ 0x18000BEE4 (-GetLockAppHost@@YAJPEAPEAUILockAppHost@@@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180025178 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800B1CC0 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall CPenWorkspaceExperienceManager::GetActivationManager(struct IAboveLockActivationManager **a1)
{
  int LockAppHost; // eax
  unsigned int v3; // ebx
  int v4; // eax
  __int64 v5; // rbx
  int v6; // eax
  struct IAboveLockActivationManager *v7; // rax
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+18h]
  struct IAboveLockActivationManager *v10; // [rsp+60h] [rbp+20h] BYREF
  struct ILockAppHost *v11; // [rsp+68h] [rbp+28h] BYREF
  __int64 v12; // [rsp+70h] [rbp+30h] BYREF

  *a1 = 0LL;
  v11 = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v11);
  LockAppHost = GetLockAppHost(&v11);
  v3 = LockAppHost;
  if ( LockAppHost >= 0 )
  {
    v12 = 0LL;
    v4 = Microsoft::WRL::ComPtr<ILockAppHost>::As<IServiceProvider>(&v11, &v12);
    v3 = v4;
    if ( v4 >= 0 )
    {
      v10 = 0LL;
      v5 = v12;
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v10);
      v6 = (*(__int64 (__fastcall **)(__int64, GUID *, GUID *, struct IAboveLockActivationManager **))(*(_QWORD *)v5 + 24LL))(
             v5,
             &IID_IAboveLockActivationManager,
             &GUID_f50a27f7_82b6_4711_be12_9becff694462,
             &v10);
      v3 = v6;
      if ( v6 >= 0 )
      {
        v7 = v10;
        if ( v10 )
        {
          (*(void (__fastcall **)(struct IAboveLockActivationManager *))(*(_QWORD *)v10 + 8LL))(v10);
          v7 = v10;
        }
        *a1 = v7;
        v3 = 0;
      }
      else
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x5B4,
          (__int64)"shell\\twinui\\experiencemanagers\\lib\\penworkspaceexperiencemanager.cpp",
          (const char *)(unsigned int)v6);
      }
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v10);
    }
    else
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x5B1,
        (__int64)"shell\\twinui\\experiencemanagers\\lib\\penworkspaceexperiencemanager.cpp",
        (const char *)(unsigned int)v4);
    }
    Microsoft::WRL::ComPtr<Windows::Internal::StateRepository::IPackagePolicyStatics>::InternalRelease(&v12);
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x5AE,
      (__int64)"shell\\twinui\\experiencemanagers\\lib\\penworkspaceexperiencemanager.cpp",
      (const char *)(unsigned int)LockAppHost);
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v11);
  return v3;
}
