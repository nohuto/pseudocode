/*
 * XREFs of ?UnregisterEventHandlers@CWindowsTipPresenter@WindowsTip@UI@Internal@Windows@@AEAAJXZ @ 0x1803A18E4
 * Callers:
 *     ?CleanupNotification@CWindowsTipPresenter@WindowsTip@UI@Internal@Windows@@AEAAJXZ @ 0x180399A90 (-CleanupNotification@CWindowsTipPresenter@WindowsTip@UI@Internal@Windows@@AEAAJXZ.c)
 *     ?RegisterEventHandlers@CWindowsTipPresenter@WindowsTip@UI@Internal@Windows@@AEAAJPEAUIToastNotification@Notifications@35@@Z @ 0x18039D938 (-RegisterEventHandlers@CWindowsTipPresenter@WindowsTip@UI@Internal@Windows@@AEAAJPEAUIToastNotif.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180011594 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180041E90 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?InternalResolve@AgileRef@WRL@Microsoft@@IEBAJAEBU_GUID@@PEAPEAX@Z @ 0x18009A610 (-InternalResolve@AgileRef@WRL@Microsoft@@IEBAJAEBU_GUID@@PEAPEAX@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800C8490 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall Windows::Internal::UI::WindowsTip::CWindowsTipPresenter::UnregisterEventHandlers(RTL_SRWLOCK *this)
{
  RTL_SRWLOCK *v2; // rsi
  int v3; // eax
  void *v4; // rcx
  int v5; // eax
  unsigned int v6; // edi
  __int64 v7; // rdx
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]
  void *v10; // [rsp+40h] [rbp+8h] BYREF

  v2 = this + 48;
  AcquireSRWLockExclusive(this + 48);
  v10 = 0LL;
  if ( this[37].Ptr )
  {
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v10);
    if ( this[37].Ptr )
    {
      v3 = Microsoft::WRL::AgileRef::InternalResolve(
             (Microsoft::WRL::AgileRef *)&this[37],
             &GUID_997e2675_059e_4e60_8b06_1760917c8b80,
             &v10);
      v4 = v10;
    }
    else
    {
      v4 = 0LL;
      v10 = 0LL;
      v3 = -2147024809;
    }
    if ( v3 >= 0 && v4 )
    {
      if ( this[34].Ptr )
      {
        v5 = (*(__int64 (__fastcall **)(void *, PVOID))(*(_QWORD *)v4 + 96LL))(v4, this[34].Ptr);
        v6 = v5;
        if ( v5 < 0 )
        {
          v7 = 994LL;
LABEL_18:
          wil::details::in1diag3::Return_Hr(
            retaddr,
            (void *)v7,
            (__int64)"shell\\twinui\\softlanding\\lib\\windowstippresenter.cpp",
            (const char *)(unsigned int)v5);
          goto LABEL_20;
        }
        this[34].Ptr = 0LL;
        v4 = v10;
      }
      if ( this[35].Ptr )
      {
        v5 = (*(__int64 (__fastcall **)(void *, PVOID))(*(_QWORD *)v4 + 80LL))(v4, this[35].Ptr);
        v6 = v5;
        if ( v5 < 0 )
        {
          v7 = 999LL;
          goto LABEL_18;
        }
        this[35].Ptr = 0LL;
        v4 = v10;
      }
      if ( this[36].Ptr )
      {
        v5 = (*(__int64 (__fastcall **)(void *, PVOID))(*(_QWORD *)v4 + 112LL))(v4, this[36].Ptr);
        v6 = v5;
        if ( v5 < 0 )
        {
          v7 = 1004LL;
          goto LABEL_18;
        }
      }
    }
  }
  this[34].Ptr = 0LL;
  this[35].Ptr = 0LL;
  this[36].Ptr = 0LL;
  v6 = 0;
LABEL_20:
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v10);
  if ( v2 )
    ReleaseSRWLockExclusive(v2);
  return v6;
}
