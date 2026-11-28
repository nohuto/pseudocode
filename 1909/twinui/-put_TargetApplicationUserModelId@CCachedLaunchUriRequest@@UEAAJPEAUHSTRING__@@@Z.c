/*
 * XREFs of ?put_TargetApplicationUserModelId@CCachedLaunchUriRequest@@UEAAJPEAUHSTRING__@@@Z @ 0x180165F50
 * Callers:
 *     <none>
 * Callees:
 *     ??1CAutoSRWExclusiveLock@@QEAA@XZ @ 0x18001D2D4 (--1CAutoSRWExclusiveLock@@QEAA@XZ.c)
 *     ?lock_exclusive@srwlock@wil@@QEAA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1?ReleaseSRWLockExclusive@@YAX0@ZU?$integral_constant@_K$00@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@2@XZ @ 0x18001D2F8 (-lock_exclusive@srwlock@wil@@QEAA-AV-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAU_RTL.c)
 *     ?Set@HString@Wrappers@WRL@Microsoft@@QEAAJAEBQEAUHSTRING__@@@Z @ 0x18004F3D8 (-Set@HString@Wrappers@WRL@Microsoft@@QEAAJAEBQEAUHSTRING__@@@Z.c)
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18014B010 (-Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CCachedLaunchUriRequest::put_TargetApplicationUserModelId(CCachedLaunchUriRequest *this, HSTRING a2)
{
  int v3; // eax
  wil::details::in1diag3 *v4; // rcx
  const char *v6; // r9
  __int64 v7; // rdx
  __int64 v8; // rcx
  __int64 v9; // r8
  __int64 v10; // r9
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]
  RTL_SRWLOCK *v12; // [rsp+40h] [rbp+8h] BYREF
  HSTRING v13; // [rsp+48h] [rbp+10h] BYREF

  v13 = a2;
  wil::srwlock::lock_exclusive((RTL_SRWLOCK *)this + 18, &v12);
  if ( *((_BYTE *)this + 90) )
  {
    v3 = Microsoft::WRL::Wrappers::HString::Set((HSTRING *)this + 15, &v13);
    v4 = retaddr;
    if ( v3 >= 0 )
    {
      CAutoSRWExclusiveLock::~CAutoSRWExclusiveLock(&v12);
      return 0LL;
    }
  }
  else
  {
    try
    {
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        (void *)0x10C,
        (__int64)"shell\\twinui\\associationlaunch\\lib\\launcher.cpp",
        *((_BYTE *)this + 90) == 0 ? (const char *)0x80070005LL : 0);
    }
    catch ( ... )
    {
      return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                             retaddr,
                             (void *)0x10F,
                             (__int64)"shell\\twinui\\associationlaunch\\lib\\launcher.cpp",
                             v6);
    }
  }
  wil::details::in1diag3::Throw_Hr(
    v4,
    (void *)0x10D,
    (__int64)"shell\\twinui\\associationlaunch\\lib\\launcher.cpp",
    (const char *)(unsigned int)v3);
  __debugbreak();
  return CCachedLaunchUriRequest::put_TargetApplicationUserModelId_::_1_::dtor_0(v8, v7, v9, v10);
}
