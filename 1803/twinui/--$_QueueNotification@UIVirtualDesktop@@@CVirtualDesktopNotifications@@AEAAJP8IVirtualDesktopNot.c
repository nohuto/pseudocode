/*
 * XREFs of ??$_QueueNotification@UIVirtualDesktop@@@CVirtualDesktopNotifications@@AEAAJP8IVirtualDesktopNotification@@EAAJPEAUIVirtualDesktop@@@ZV?$ComPtr@UIVirtualDesktop@@@WRL@Microsoft@@@Z @ 0x1803801A4
 * Callers:
 *     ?VirtualDesktopCreated@?$VirtualDesktopNotificationForwarderHelper@VCVirtualDesktopNotifications@@@@UEAAJPEAUIVirtualDesktop@@@Z @ 0x1803809A0 (-VirtualDesktopCreated@-$VirtualDesktopNotificationForwarderHelper@VCVirtualDesktopNotifications.c)
 * Callees:
 *     ?InternalAddRef@?$ComPtr@UIInspectable@@@WRL@Microsoft@@IEBAXXZ @ 0x18001BC38 (-InternalAddRef@-$ComPtr@UIInspectable@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18001BC58 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180020E44 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x180023C64 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?GetCallbackArray@AgileRegistrationList@@QEAAJPEAPEAUIObjectArray@@@Z @ 0x180032830 (-GetCallbackArray@AgileRegistrationList@@QEAAJPEAPEAUIObjectArray@@@Z.c)
 *     Windows::Internal::ComTaskPool::QueueTask__lambda_fb90c938d28c789bcc479d4e87729d2a___ @ 0x1803800B8 (Windows--Internal--ComTaskPool--QueueTask__lambda_fb90c938d28c789bcc479d4e87729d2a___.c)
 */

// Hidden C++ exception states: #wind=4
__int64 __fastcall CVirtualDesktopNotifications::_QueueNotification<IVirtualDesktop>(
        __int64 a1,
        __int64 a2,
        __int64 *a3)
{
  int CallbackArray; // eax
  int v6; // ebx
  unsigned __int64 v7; // r9
  __int64 v8; // rdx
  __int64 v9; // rdx
  __int64 v10; // rcx
  __int64 (__fastcall *v12)(__int64); // [rsp+28h] [rbp-18h] BYREF
  struct IObjectArray *v13; // [rsp+30h] [rbp-10h] BYREF
  __int64 v14; // [rsp+38h] [rbp-8h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+18h]
  struct IObjectArray *v16; // [rsp+60h] [rbp+20h] BYREF
  __int64 *v17; // [rsp+70h] [rbp+30h]

  v17 = a3;
  v16 = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v16);
  CallbackArray = AgileRegistrationList::GetCallbackArray((RTL_SRWLOCK *)(a1 + 64), &v16);
  v6 = CallbackArray;
  if ( CallbackArray < 0 )
  {
    v7 = (unsigned int)CallbackArray;
    v8 = 107LL;
LABEL_5:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      v8,
      (__int64)"shell\\twinui\\virtualdesktops\\lib\\virtualdesktopnotifications.cpp",
      (const char *)v7);
    goto LABEL_6;
  }
  v12 =  IVirtualDesktopNotification::`vcall'{24,{flat}};
  v13 = v16;
  Microsoft::WRL::ComPtr<IInspectable>::InternalAddRef((__int64 *)&v13);
  v14 = *a3;
  Microsoft::WRL::ComPtr<IInspectable>::InternalAddRef(&v14);
  v6 = Windows::Internal::ComTaskPool::QueueTask__lambda_fb90c938d28c789bcc479d4e87729d2a___(
         v10,
         v9,
         *(_DWORD *)(a1 + 104),
         &v12);
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease(&v14);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v13);
  if ( v6 < 0 )
  {
    v7 = (unsigned int)v6;
    v8 = 123LL;
    goto LABEL_5;
  }
LABEL_6:
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v16);
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease(a3);
  return (unsigned int)v6;
}
