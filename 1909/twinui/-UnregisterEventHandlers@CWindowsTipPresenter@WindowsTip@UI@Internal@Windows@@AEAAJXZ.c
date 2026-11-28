/*
 * XREFs of ?UnregisterEventHandlers@CWindowsTipPresenter@WindowsTip@UI@Internal@Windows@@AEAAJXZ @ 0x1803DB36C
 * Callers:
 *     ?CleanupNotification@CWindowsTipPresenter@WindowsTip@UI@Internal@Windows@@AEAAJXZ @ 0x1803D381C (-CleanupNotification@CWindowsTipPresenter@WindowsTip@UI@Internal@Windows@@AEAAJXZ.c)
 *     ?RegisterEventHandlers@CWindowsTipPresenter@WindowsTip@UI@Internal@Windows@@AEAAJPEAUIToastNotification@Notifications@35@@Z @ 0x1803D7348 (-RegisterEventHandlers@CWindowsTipPresenter@WindowsTip@UI@Internal@Windows@@AEAAJPEAUIToastNotif.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007A34 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ??1CAutoSRWExclusiveLock@@QEAA@XZ @ 0x18001D2D4 (--1CAutoSRWExclusiveLock@@QEAA@XZ.c)
 *     ?lock_exclusive@srwlock@wil@@QEAA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1?ReleaseSRWLockExclusive@@YAX0@ZU?$integral_constant@_K$00@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@2@XZ @ 0x18001D2F8 (-lock_exclusive@srwlock@wil@@QEAA-AV-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAU_RTL.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18003C1A0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?InternalResolve@AgileRef@WRL@Microsoft@@IEBAJAEBU_GUID@@PEAPEAX@Z @ 0x1800843F0 (-InternalResolve@AgileRef@WRL@Microsoft@@IEBAJAEBU_GUID@@PEAPEAX@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800CC530 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall Windows::Internal::UI::WindowsTip::CWindowsTipPresenter::UnregisterEventHandlers(RTL_SRWLOCK *this)
{
  int v2; // eax
  void *v3; // rcx
  int v4; // eax
  unsigned int v5; // edi
  __int64 v6; // rdx
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]
  void *v9; // [rsp+30h] [rbp+8h] BYREF
  RTL_SRWLOCK *v10; // [rsp+38h] [rbp+10h] BYREF

  wil::srwlock::lock_exclusive(this + 48, &v10);
  v9 = 0LL;
  if ( !this[37].Ptr )
    goto LABEL_19;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v9);
  if ( this[37].Ptr )
  {
    v2 = Microsoft::WRL::AgileRef::InternalResolve(
           (Microsoft::WRL::AgileRef *)&this[37],
           &GUID_997e2675_059e_4e60_8b06_1760917c8b80,
           &v9);
    v3 = v9;
  }
  else
  {
    v3 = 0LL;
    v2 = -2147024809;
    v9 = 0LL;
  }
  if ( v2 < 0 || !v3 )
    goto LABEL_19;
  if ( !this[34].Ptr )
  {
LABEL_11:
    if ( this[35].Ptr )
    {
      v4 = (*(__int64 (__fastcall **)(void *, PVOID))(*(_QWORD *)v3 + 80LL))(v3, this[35].Ptr);
      v5 = v4;
      if ( v4 < 0 )
      {
        v6 = 1002LL;
        goto LABEL_18;
      }
      this[35].Ptr = 0LL;
      v3 = v9;
    }
    if ( this[36].Ptr )
    {
      v4 = (*(__int64 (__fastcall **)(void *, PVOID))(*(_QWORD *)v3 + 112LL))(v3, this[36].Ptr);
      v5 = v4;
      if ( v4 < 0 )
      {
        v6 = 1007LL;
        goto LABEL_18;
      }
    }
LABEL_19:
    this[34].Ptr = 0LL;
    this[35].Ptr = 0LL;
    this[36].Ptr = 0LL;
    v5 = 0;
    goto LABEL_20;
  }
  v4 = (*(__int64 (__fastcall **)(void *, PVOID))(*(_QWORD *)v3 + 96LL))(v3, this[34].Ptr);
  v5 = v4;
  if ( v4 >= 0 )
  {
    this[34].Ptr = 0LL;
    v3 = v9;
    goto LABEL_11;
  }
  v6 = 997LL;
LABEL_18:
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)v6,
    (__int64)"shell\\twinui\\softlanding\\lib\\windowstippresenter.cpp",
    (const char *)(unsigned int)v4);
LABEL_20:
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v9);
  CAutoSRWExclusiveLock::~CAutoSRWExclusiveLock(&v10);
  return v5;
}
