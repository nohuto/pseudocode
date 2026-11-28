/*
 * XREFs of ?Destroy@BackTracker@@AEAAXXZ @ 0x18032F898
 * Callers:
 *     ?PerformDelayedInitialization@BackTracker@@UEAAJXZ @ 0x180330690 (-PerformDelayedInitialization@BackTracker@@UEAAJXZ.c)
 *     ?SubscribeToServices@BackTracker@@UEAAJPEAUIServiceProvider@@@Z @ 0x180330E70 (-SubscribeToServices@BackTracker@@UEAAJPEAUIServiceProvider@@@Z.c)
 *     ?UnsubscribeFromServices@BackTracker@@UEAAJPEAUIServiceProvider@@@Z @ 0x180331650 (-UnsubscribeFromServices@BackTracker@@UEAAJPEAUIServiceProvider@@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18001BC58 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     _guard_dispatch_icall_nop @ 0x180065F90 (_guard_dispatch_icall_nop.c)
 *     ?Reset@BackTracker@@AEAAXW4State@1@@Z @ 0x180330968 (-Reset@BackTracker@@AEAAXW4State@1@@Z.c)
 */

void __fastcall BackTracker::Destroy(BackTracker *this)
{
  __int64 v2; // rcx

  BackTracker::Reset(this, 1LL);
  v2 = *((_QWORD *)this + 69);
  if ( v2 )
  {
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v2 + 24LL))(v2);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)this + 69);
  }
  if ( *((_DWORD *)this + 143) )
  {
    (*(void (__fastcall **)(_QWORD))(**((_QWORD **)this + 67) + 32LL))(*((_QWORD *)this + 67));
    *((_DWORD *)this + 143) = 0;
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)this + 67);
  if ( *((_DWORD *)this + 142) )
  {
    (*(void (__fastcall **)(_QWORD))(**((_QWORD **)this + 66) + 80LL))(*((_QWORD *)this + 66));
    *((_DWORD *)this + 142) = 0;
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)this + 66);
  if ( *((_DWORD *)this + 141) )
  {
    (*(void (__fastcall **)(_QWORD))(**((_QWORD **)this + 65) + 96LL))(*((_QWORD *)this + 65));
    *((_DWORD *)this + 141) = 0;
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)this + 65);
  if ( *((_DWORD *)this + 140) )
  {
    (*(void (__fastcall **)(_QWORD))(**((_QWORD **)this + 64) + 32LL))(*((_QWORD *)this + 64));
    *((_DWORD *)this + 140) = 0;
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)this + 64);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)this + 63);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)this + 62);
}
