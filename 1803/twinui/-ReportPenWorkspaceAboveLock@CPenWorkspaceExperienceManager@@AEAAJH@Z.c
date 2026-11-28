/*
 * XREFs of ?ReportPenWorkspaceAboveLock@CPenWorkspaceExperienceManager@@AEAAJH@Z @ 0x1801AA0E8
 * Callers:
 *     ?DestroyExperienceView@CPenWorkspaceExperienceManager@@AEAAJXZ @ 0x1801A6370 (-DestroyExperienceView@CPenWorkspaceExperienceManager@@AEAAJXZ.c)
 *     ?ShowExperienceView@CPenWorkspaceExperienceManager@@AEAAJXZ @ 0x1801AB060 (-ShowExperienceView@CPenWorkspaceExperienceManager@@AEAAJXZ.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18001BC58 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180020E44 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??$As@UIServiceProvider@@@?$ComPtr@UILockAppHost@@@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@UIServiceProvider@@@WRL@Microsoft@@@Details@12@@Z @ 0x180056430 (--$As@UIServiceProvider@@@-$ComPtr@UILockAppHost@@@WRL@Microsoft@@QEBAJV-$ComPtrRef@V-$ComPtr@UI.c)
 *     _guard_dispatch_icall_nop @ 0x180065F90 (_guard_dispatch_icall_nop.c)
 *     ?GetLockAppHost@@YAJPEAPEAUILockAppHost@@@Z @ 0x1800E3618 (-GetLockAppHost@@YAJPEAPEAUILockAppHost@@@Z.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall CPenWorkspaceExperienceManager::ReportPenWorkspaceAboveLock(
        CPenWorkspaceExperienceManager *this,
        unsigned int a2)
{
  int LockAppHost; // eax
  unsigned int v4; // ebx
  int v5; // eax
  __int64 v6; // rbx
  int v7; // eax
  __int64 v8; // rdx
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+18h]
  CPenWorkspaceExperienceManager *v11; // [rsp+60h] [rbp+20h] BYREF
  struct ILockAppHost *v12; // [rsp+70h] [rbp+30h] BYREF
  __int64 v13; // [rsp+78h] [rbp+38h] BYREF

  v11 = this;
  v12 = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v12);
  LockAppHost = GetLockAppHost(&v12);
  v4 = LockAppHost;
  if ( LockAppHost >= 0 )
  {
    v13 = 0LL;
    v5 = Microsoft::WRL::ComPtr<ILockAppHost>::As<IServiceProvider>(&v12, &v13);
    v4 = v5;
    if ( v5 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        818LL,
        (__int64)"shell\\twinui\\experiencemanagers\\lib\\penworkspaceexperiencemanager.cpp",
        (const char *)(unsigned int)v5);
LABEL_12:
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v13);
      goto LABEL_13;
    }
    v11 = 0LL;
    v6 = v13;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v11);
    v7 = (*(__int64 (__fastcall **)(__int64, GUID *, GUID *, CPenWorkspaceExperienceManager **))(*(_QWORD *)v6 + 24LL))(
           v6,
           &IID_IAboveLockActivationManager,
           &GUID_3721d4ef_bca1_418a_98e2_ec3def272b2f,
           &v11);
    v4 = v7;
    if ( v7 >= 0 )
    {
      v7 = (*(__int64 (__fastcall **)(CPenWorkspaceExperienceManager *, __int64, _QWORD))(*(_QWORD *)v11 + 120LL))(
             v11,
             2LL,
             a2);
      v4 = v7;
      if ( v7 >= 0 )
      {
        v4 = 0;
        goto LABEL_11;
      }
      v8 = 823LL;
    }
    else
    {
      v8 = 821LL;
    }
    wil::details::in1diag3::Return_Hr(
      retaddr,
      v8,
      (__int64)"shell\\twinui\\experiencemanagers\\lib\\penworkspaceexperiencemanager.cpp",
      (const char *)(unsigned int)v7);
LABEL_11:
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v11);
    goto LABEL_12;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    815LL,
    (__int64)"shell\\twinui\\experiencemanagers\\lib\\penworkspaceexperiencemanager.cpp",
    (const char *)(unsigned int)LockAppHost);
LABEL_13:
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v12);
  return v4;
}
