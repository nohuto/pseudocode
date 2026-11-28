/*
 * XREFs of ?_UnregisterToastEventHandlers@CSoftLandingPresenter@SoftLanding@UI@Internal@Windows@@AEAAJXZ @ 0x1803BD090
 * Callers:
 *     ?_CleanupNotification@CSoftLandingPresenter@SoftLanding@UI@Internal@Windows@@AEAAJXZ @ 0x1803BC284 (-_CleanupNotification@CSoftLandingPresenter@SoftLanding@UI@Internal@Windows@@AEAAJXZ.c)
 *     ?_RegisterToastEventHandlers@CSoftLandingPresenter@SoftLanding@UI@Internal@Windows@@AEAAJPEAUIToastNotification@Notifications@35@@Z @ 0x1803BCB14 (-_RegisterToastEventHandlers@CSoftLandingPresenter@SoftLanding@UI@Internal@Windows@@AEAAJPEAUITo.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180008AE8 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180025178 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??1CAutoSRWExclusiveLock@@QEAA@XZ @ 0x1800470B4 (--1CAutoSRWExclusiveLock@@QEAA@XZ.c)
 *     ?lock_exclusive@srwlock@wil@@QEAA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1?ReleaseSRWLockExclusive@@YAX0@ZU?$integral_constant@_K$00@wistd@@PEAU1@$0A@$$T@details@wil@@@details@wil@@@2@XZ @ 0x1800470D8 (-lock_exclusive@srwlock@wil@@QEAA-AV-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAU_RTL.c)
 *     _guard_dispatch_icall_nop @ 0x1800B1CC0 (_guard_dispatch_icall_nop.c)
 *     ?CopyLocal@?$GitPtrSupportsAgile@UIToastNotification@Notifications@UI@Windows@@@Internal@Windows@@QEAAJAEBU_GUID@@PEAPEAX@Z @ 0x1803AF178 (-CopyLocal@-$GitPtrSupportsAgile@UIToastNotification@Notifications@UI@Windows@@@Internal@Windows.c)
 */

__int64 __fastcall Windows::Internal::UI::SoftLanding::CSoftLandingPresenter::_UnregisterToastEventHandlers(
        Windows::Internal::UI::SoftLanding::CSoftLandingPresenter *this)
{
  __int64 v2; // rdx
  __int64 v3; // rcx
  int v4; // eax
  unsigned int v5; // edi
  __int64 v6; // rdx
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]
  __int64 v9; // [rsp+30h] [rbp+8h] BYREF
  RTL_SRWLOCK *v10; // [rsp+38h] [rbp+10h] BYREF

  wil::srwlock::lock_exclusive((RTL_SRWLOCK *)this + 50, &v10);
  v9 = 0LL;
  if ( !*((_QWORD *)this + 39) )
    goto LABEL_17;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v9);
  if ( (int)Windows::Internal::GitPtrSupportsAgile<Windows::UI::Notifications::IToastNotification>::CopyLocal(
              (__int64 *)this + 39,
              v2,
              &v9) < 0 )
    goto LABEL_17;
  v3 = v9;
  if ( !v9 )
    goto LABEL_17;
  if ( !*((_QWORD *)this + 36) )
  {
LABEL_8:
    if ( *((_QWORD *)this + 37) )
    {
      v4 = (*(__int64 (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v3 + 80LL))(v3, *((_QWORD *)this + 37));
      v5 = v4;
      if ( v4 < 0 )
      {
        v6 = 598LL;
        goto LABEL_15;
      }
      *((_QWORD *)this + 37) = 0LL;
      v3 = v9;
    }
    if ( *((_QWORD *)this + 38) )
    {
      v4 = (*(__int64 (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v3 + 112LL))(v3, *((_QWORD *)this + 38));
      v5 = v4;
      if ( v4 < 0 )
      {
        v6 = 603LL;
        goto LABEL_15;
      }
      *((_QWORD *)this + 38) = 0LL;
    }
LABEL_17:
    *((_QWORD *)this + 36) = 0LL;
    *((_QWORD *)this + 37) = 0LL;
    *((_QWORD *)this + 38) = 0LL;
    v5 = 0;
    goto LABEL_18;
  }
  v4 = (*(__int64 (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v9 + 96LL))(v9, *((_QWORD *)this + 36));
  v5 = v4;
  if ( v4 >= 0 )
  {
    *((_QWORD *)this + 36) = 0LL;
    v3 = v9;
    goto LABEL_8;
  }
  v6 = 593LL;
LABEL_15:
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)v6,
    (__int64)"shell\\twinui\\softlanding\\lib\\softlandingpresenter.cpp",
    (const char *)(unsigned int)v4);
LABEL_18:
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v9);
  CAutoSRWExclusiveLock::~CAutoSRWExclusiveLock(&v10);
  return v5;
}
