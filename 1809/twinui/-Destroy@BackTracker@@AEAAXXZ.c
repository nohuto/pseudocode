/*
 * XREFs of ?Destroy@BackTracker@@AEAAXXZ @ 0x180391E5C
 * Callers:
 *     ?PerformDelayedInitialization@BackTracker@@UEAAJXZ @ 0x18002A2C0 (-PerformDelayedInitialization@BackTracker@@UEAAJXZ.c)
 *     ?SubscribeToServices@BackTracker@@UEAAJPEAUIServiceProvider@@@Z @ 0x18002A680 (-SubscribeToServices@BackTracker@@UEAAJPEAUIServiceProvider@@@Z.c)
 *     ?UnsubscribeFromServices@BackTracker@@UEAAJPEAUIServiceProvider@@@Z @ 0x180393700 (-UnsubscribeFromServices@BackTracker@@UEAAJPEAUIServiceProvider@@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIPackagePolicyStatics@StateRepository@Internal@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180008AC0 (-InternalRelease@-$ComPtr@UIPackagePolicyStatics@StateRepository@Internal@Windows@@@WRL@Microsof.c)
 *     ?Reset@BackTracker@@AEAAXW4State@1@@Z @ 0x180091B24 (-Reset@BackTracker@@AEAAXW4State@1@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800B1CC0 (_guard_dispatch_icall_nop.c)
 */

void __fastcall BackTracker::Destroy(BackTracker *this)
{
  __int64 v2; // rcx
  __int64 v3; // rcx
  __int64 v4; // rcx
  __int64 v5; // rcx
  __int64 v6; // rcx
  __int64 v7; // rcx

  BackTracker::Reset((__int64)this, 1);
  v2 = *((_QWORD *)this + 69);
  if ( v2 )
  {
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v2 + 24LL))(v2);
    v3 = *((_QWORD *)this + 69);
    if ( v3 )
    {
      *((_QWORD *)this + 69) = 0LL;
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v3 + 16LL))(v3);
    }
  }
  if ( *((_DWORD *)this + 143) )
  {
    (*(void (__fastcall **)(_QWORD))(**((_QWORD **)this + 67) + 32LL))(*((_QWORD *)this + 67));
    *((_DWORD *)this + 143) = 0;
  }
  v4 = *((_QWORD *)this + 67);
  if ( v4 )
  {
    *((_QWORD *)this + 67) = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v4 + 16LL))(v4);
  }
  if ( *((_DWORD *)this + 142) )
  {
    (*(void (__fastcall **)(_QWORD))(**((_QWORD **)this + 66) + 80LL))(*((_QWORD *)this + 66));
    *((_DWORD *)this + 142) = 0;
  }
  v5 = *((_QWORD *)this + 66);
  if ( v5 )
  {
    *((_QWORD *)this + 66) = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v5 + 16LL))(v5);
  }
  if ( *((_DWORD *)this + 141) )
  {
    (*(void (__fastcall **)(_QWORD))(**((_QWORD **)this + 65) + 104LL))(*((_QWORD *)this + 65));
    *((_DWORD *)this + 141) = 0;
  }
  Microsoft::WRL::ComPtr<Windows::Internal::StateRepository::IPackagePolicyStatics>::InternalRelease((__int64 *)this + 65);
  if ( *((_DWORD *)this + 140) )
  {
    (*(void (__fastcall **)(_QWORD))(**((_QWORD **)this + 64) + 32LL))(*((_QWORD *)this + 64));
    *((_DWORD *)this + 140) = 0;
  }
  v6 = *((_QWORD *)this + 64);
  if ( v6 )
  {
    *((_QWORD *)this + 64) = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v6 + 16LL))(v6);
  }
  v7 = *((_QWORD *)this + 63);
  if ( v7 )
  {
    *((_QWORD *)this + 63) = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v7 + 16LL))(v7);
  }
  Microsoft::WRL::ComPtr<Windows::Internal::StateRepository::IPackagePolicyStatics>::InternalRelease((__int64 *)this + 62);
}
