/*
 * XREFs of ??1CVirtualDesktopNotifications@@QEAA@XZ @ 0x1803804C4
 * Callers:
 *     ??_E?$RuntimeClass@U?$RuntimeClassFlags@$01@WRL@Microsoft@@V?$VirtualDesktopNotificationForwarderHelper@VCVirtualDesktopNotifications@@@@@WRL@Microsoft@@UEAAPEAXI@Z @ 0x1803807E0 (--_E-$RuntimeClass@U-$RuntimeClassFlags@$01@WRL@Microsoft@@V-$VirtualDesktopNotificationForwarde.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18001BC58 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     _guard_dispatch_icall_nop @ 0x180065F90 (_guard_dispatch_icall_nop.c)
 */

void __fastcall CVirtualDesktopNotifications::~CVirtualDesktopNotifications(CVirtualDesktopNotifications *this)
{
  _QWORD *v2; // rdi
  _QWORD *v3; // rsi
  __int64 v4; // rcx

  v2 = (_QWORD *)*((_QWORD *)this + 8);
  if ( v2 )
  {
    v3 = (_QWORD *)*((_QWORD *)this + 9);
    if ( v2 != v3 )
    {
      do
      {
        v4 = v2[1];
        if ( v4 )
          (*(void (__fastcall **)(__int64))(*(_QWORD *)v4 + 16LL))(v4);
        v2 += 2;
      }
      while ( v2 != v3 );
      v2 = (_QWORD *)*((_QWORD *)this + 8);
    }
    operator delete(v2);
    *((_QWORD *)this + 8) = 0LL;
    *((_QWORD *)this + 9) = 0LL;
    *((_QWORD *)this + 10) = 0LL;
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)this + 7);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)this + 5);
}
