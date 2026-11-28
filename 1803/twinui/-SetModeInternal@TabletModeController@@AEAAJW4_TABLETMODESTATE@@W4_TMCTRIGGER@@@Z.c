/*
 * XREFs of ?SetModeInternal@TabletModeController@@AEAAJW4_TABLETMODESTATE@@W4_TMCTRIGGER@@@Z @ 0x180370E14
 * Callers:
 *     ?ForceDesktopMode@TabletModeController@@AEAAJXZ @ 0x18036F3A8 (-ForceDesktopMode@TabletModeController@@AEAAJXZ.c)
 *     ?OnTabletModeAvailabiltyUpdated@TabletModeController@@AEAAXXZ @ 0x180370620 (-OnTabletModeAvailabiltyUpdated@TabletModeController@@AEAAXXZ.c)
 *     ?SetMode@TabletModeController@@UEAAJW4_TABLETMODESTATE@@W4_TMCTRIGGER@@@Z @ 0x180370DA0 (-SetMode@TabletModeController@@UEAAJW4_TABLETMODESTATE@@W4_TMCTRIGGER@@@Z.c)
 * Callees:
 *     ?GetCallbackArray@CGITRegistrationList@@QEAAJPEAPEAUIObjectArray@@@Z @ 0x18001B2B0 (-GetCallbackArray@CGITRegistrationList@@QEAAJPEAPEAUIObjectArray@@@Z.c)
 *     ?InternalAddRef@?$ComPtr@UIInspectable@@@WRL@Microsoft@@IEBAXXZ @ 0x18001BC38 (-InternalAddRef@-$ComPtr@UIInspectable@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18001BC58 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180020E44 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18005F938 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x180065F90 (_guard_dispatch_icall_nop.c)
 *     Windows::Internal::ComTaskPool::QueueTask__lambda_55dcffee14fbe7abb9ceb565f45693ca___ @ 0x18036E4D4 (Windows--Internal--ComTaskPool--QueueTask__lambda_55dcffee14fbe7abb9ceb565f45693ca___.c)
 *     ?IsAllowedModeSwitch@TabletModeController@@AEBA_NW4_TABLETMODESTATE@@@Z @ 0x18036FD9C (-IsAllowedModeSwitch@TabletModeController@@AEBA_NW4_TABLETMODESTATE@@@Z.c)
 *     ?PersistModeTriggerCachedValue@TabletModeController@@AEAAJXZ @ 0x1803707D8 (-PersistModeTriggerCachedValue@TabletModeController@@AEAAJXZ.c)
 *     ?RemoveToast@TabletModeToast@@SAJXZ @ 0x1803732B0 (-RemoveToast@TabletModeToast@@SAJXZ.c)
 */

__int64 __fastcall TabletModeController::SetModeInternal(__int64 a1, int a2, int a3)
{
  int v7; // eax
  int CallbackArray; // eax
  int v9; // edi
  __int64 v10; // rdx
  __int64 v11; // rcx
  int v12; // eax
  _QWORD *v13; // rcx
  __int64 v14; // rax
  __int64 v15; // [rsp+20h] [rbp-20h] BYREF
  _DWORD v16[2]; // [rsp+28h] [rbp-18h] BYREF
  struct IObjectArray *v17; // [rsp+30h] [rbp-10h] BYREF
  _QWORD *v18; // [rsp+38h] [rbp-8h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+18h]
  struct IObjectArray *v20; // [rsp+78h] [rbp+38h] BYREF

  if ( a2 == 1 && !*(_BYTE *)(a1 + 664) )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      554LL,
      (__int64)"shell\\twinui\\tabletmodecontroller\\lib\\tabletmodecontroller.cpp",
      (const char *)0x8007139FLL);
    return 2147947423LL;
  }
  if ( TabletModeController::IsAllowedModeSwitch(a1, a2) )
  {
    *(_DWORD *)(a1 + 184) = a2;
    *(_DWORD *)(a1 + 720) = a3;
    v7 = TabletModeController::PersistModeTriggerCachedValue((TabletModeController *)a1);
    if ( v7 < 0 )
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        563LL,
        (__int64)"shell\\twinui\\tabletmodecontroller\\lib\\tabletmodecontroller.cpp",
        (const char *)(unsigned int)v7);
    TabletModeToast::RemoveToast();
    v20 = 0LL;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v20);
    CallbackArray = CGITRegistrationList::GetCallbackArray((RTL_SRWLOCK *)(a1 + 584), &v20);
    v9 = CallbackArray;
    if ( CallbackArray < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        568LL,
        (__int64)"shell\\twinui\\tabletmodecontroller\\lib\\tabletmodecontroller.cpp",
        (const char *)(unsigned int)CallbackArray);
LABEL_13:
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v20);
      return (unsigned int)v9;
    }
    v15 = a1;
    Microsoft::WRL::ComPtr<IInspectable>::InternalAddRef(&v15);
    v17 = v20;
    v16[0] = a2;
    v16[1] = a3;
    Microsoft::WRL::ComPtr<IInspectable>::InternalAddRef((__int64 *)&v17);
    v18 = (_QWORD *)a1;
    Microsoft::WRL::ComPtr<IInspectable>::InternalAddRef((__int64 *)&v18);
    v12 = Windows::Internal::ComTaskPool::QueueTask__lambda_55dcffee14fbe7abb9ceb565f45693ca___(
            v11,
            v10,
            *(_DWORD *)(a1 + 216),
            v16);
    v13 = v18;
    v9 = v12;
    if ( v18 )
    {
      v14 = *v18;
      v18 = 0LL;
      (*(void (__fastcall **)(_QWORD *))(v14 + 16))(v13);
    }
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v17);
    if ( v9 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        588LL,
        (__int64)"shell\\twinui\\tabletmodecontroller\\lib\\tabletmodecontroller.cpp",
        (const char *)(unsigned int)v9);
      (*(void (__fastcall **)(__int64))(*(_QWORD *)a1 + 16LL))(a1);
      goto LABEL_13;
    }
    (*(void (__fastcall **)(__int64))(*(_QWORD *)a1 + 16LL))(a1);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v20);
  }
  return 0LL;
}
