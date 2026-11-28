/*
 * XREFs of ?GetActivationManager@CPenWorkspaceExperienceManager@@CAJPEAPEAUIAboveLockActivationManager@@@Z @ 0x1801A6748
 * Callers:
 *     ?CanLaunchPenWorkspace@CPenWorkspaceExperienceManager@@AEBA_NXZ @ 0x1801A5B9C (-CanLaunchPenWorkspace@CPenWorkspaceExperienceManager@@AEBA_NXZ.c)
 *     ?LaunchAppAboveLock@CPenWorkspaceExperienceManager@@AEAAJQEBG@Z @ 0x1801A7610 (-LaunchAppAboveLock@CPenWorkspaceExperienceManager@@AEAAJQEBG@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18001BC58 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180020E44 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??$As@UIServiceProvider@@@?$ComPtr@UILockAppHost@@@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@UIServiceProvider@@@WRL@Microsoft@@@Details@12@@Z @ 0x180056430 (--$As@UIServiceProvider@@@-$ComPtr@UILockAppHost@@@WRL@Microsoft@@QEBAJV-$ComPtrRef@V-$ComPtr@UI.c)
 *     _guard_dispatch_icall_nop @ 0x180065F90 (_guard_dispatch_icall_nop.c)
 *     ?GetLockAppHost@@YAJPEAPEAUILockAppHost@@@Z @ 0x1800E3618 (-GetLockAppHost@@YAJPEAPEAUILockAppHost@@@Z.c)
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
             &GUID_3721d4ef_bca1_418a_98e2_ec3def272b2f,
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
          1449LL,
          (__int64)"shell\\twinui\\experiencemanagers\\lib\\penworkspaceexperiencemanager.cpp",
          (const char *)(unsigned int)v6);
      }
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v10);
    }
    else
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        1446LL,
        (__int64)"shell\\twinui\\experiencemanagers\\lib\\penworkspaceexperiencemanager.cpp",
        (const char *)(unsigned int)v4);
    }
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v12);
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      1443LL,
      (__int64)"shell\\twinui\\experiencemanagers\\lib\\penworkspaceexperiencemanager.cpp",
      (const char *)(unsigned int)LockAppHost);
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v11);
  return v3;
}
