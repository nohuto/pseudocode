/*
 * XREFs of ?get_TargetApplicationUserModelId@CCachedLaunchUriRequest@@UEAAJPEAPEAUHSTRING__@@@Z @ 0x18014AEE0
 * Callers:
 *     <none>
 * Callees:
 *     ??1CAutoSRWSharedLock@@QEAA@XZ @ 0x18008D5F8 (--1CAutoSRWSharedLock@@QEAA@XZ.c)
 *     ?lock_shared@srwlock@wil@@QEAA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1?ReleaseSRWLockShared@@YAX0@ZU?$integral_constant@_K$00@wistd@@PEAU1@$0A@$$T@details@wil@@@details@wil@@@2@XZ @ 0x1800F26D4 (-lock_shared@srwlock@wil@@QEAA-AV-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAU_RTL_SR.c)
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180129964 (-Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CCachedLaunchUriRequest::get_TargetApplicationUserModelId(
        CCachedLaunchUriRequest *this,
        HSTRING *a2)
{
  HRESULT v4; // eax
  const char *v6; // r9
  __int64 v7; // rdx
  __int64 v8; // rdx
  __int64 v9; // rcx
  __int64 v10; // r8
  __int64 v11; // r9
  int v12[2]; // [rsp+20h] [rbp-18h]
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]
  RTL_SRWLOCK *v14; // [rsp+40h] [rbp+8h] BYREF

  *(_QWORD *)v12 = -2LL;
  wil::srwlock::lock_shared((RTL_SRWLOCK *)this + 18, &v14);
  *a2 = 0LL;
  v4 = WindowsDuplicateString(*((HSTRING *)this + 15), a2);
  if ( v4 < 0 )
  {
    try
    {
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        161LL,
        (__int64)"shell\\twinui\\associationlaunch\\lib\\launcher.cpp",
        (const char *)(unsigned int)v4);
      __debugbreak();
      return CCachedLaunchUriRequest::get_TargetApplicationUserModelId_::_1_::dtor_0(v9, v8, v10, v11);
    }
    catch ( ... )
    {
      *(_DWORD *)(v7 + 64) = wil::details::in1diag3::Return_CaughtException(
                               retaddr,
                               (void *)0xA3,
                               (__int64)"shell\\twinui\\associationlaunch\\lib\\launcher.cpp",
                               v6);
      return (unsigned int)v14;
    }
  }
  CAutoSRWSharedLock::~CAutoSRWSharedLock(&v14);
  return 0LL;
}
