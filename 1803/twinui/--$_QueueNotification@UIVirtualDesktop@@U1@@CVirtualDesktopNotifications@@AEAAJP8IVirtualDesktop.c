/*
 * XREFs of ??$_QueueNotification@UIVirtualDesktop@@U1@@CVirtualDesktopNotifications@@AEAAJP8IVirtualDesktopNotification@@EAAJPEAUIVirtualDesktop@@0@ZV?$ComPtr@UIVirtualDesktop@@@WRL@Microsoft@@2@Z @ 0x1803802A4
 * Callers:
 *     ??$_ForwardVirtualDesktopNotification@UIVirtualDesktop@@U1@@CVirtualDesktopNotifications@@IEAAJP8IVirtualDesktopNotification@@EAAJPEAUIVirtualDesktop@@0@Z00@Z @ 0x180380148 (--$_ForwardVirtualDesktopNotification@UIVirtualDesktop@@U1@@CVirtualDesktopNotifications@@IEAAJP.c)
 * Callees:
 *     ?InternalAddRef@?$ComPtr@UIInspectable@@@WRL@Microsoft@@IEBAXXZ @ 0x18001BC38 (-InternalAddRef@-$ComPtr@UIInspectable@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18001BC58 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180020E44 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x180023C64 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?GetCallbackArray@AgileRegistrationList@@QEAAJPEAPEAUIObjectArray@@@Z @ 0x180032830 (-GetCallbackArray@AgileRegistrationList@@QEAAJPEAPEAUIObjectArray@@@Z.c)
 *     Windows::Internal::ComTaskPool::QueueTask__lambda_37c6abc8857c5947f878f8efaef0a428___ @ 0x180380028 (Windows--Internal--ComTaskPool--QueueTask__lambda_37c6abc8857c5947f878f8efaef0a428___.c)
 *     _lambda_37c6abc8857c5947f878f8efaef0a428_::__lambda_37c6abc8857c5947f878f8efaef0a428_ @ 0x180380478 (_lambda_37c6abc8857c5947f878f8efaef0a428_--__lambda_37c6abc8857c5947f878f8efaef0a428_.c)
 */

// Hidden C++ exception states: #wind=4
__int64 __fastcall CVirtualDesktopNotifications::_QueueNotification<IVirtualDesktop,IVirtualDesktop>(
        __int64 a1,
        __int64 a2,
        __int64 *a3,
        __int64 *a4)
{
  int CallbackArray; // eax
  int v9; // ebx
  unsigned __int64 v10; // r9
  __int64 v11; // rdx
  __int64 v12; // rdx
  __int64 v13; // rcx
  __int64 v15; // [rsp+28h] [rbp-28h] BYREF
  struct IObjectArray *v16; // [rsp+30h] [rbp-20h] BYREF
  __int64 v17; // [rsp+38h] [rbp-18h] BYREF
  __int64 v18; // [rsp+40h] [rbp-10h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+78h] [rbp+28h]
  struct IObjectArray *v20; // [rsp+80h] [rbp+30h] BYREF
  __int64 *v21; // [rsp+90h] [rbp+40h]
  __int64 *v22; // [rsp+98h] [rbp+48h]

  v22 = a4;
  v21 = a3;
  v20 = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v20);
  CallbackArray = AgileRegistrationList::GetCallbackArray((RTL_SRWLOCK *)(a1 + 64), &v20);
  v9 = CallbackArray;
  if ( CallbackArray < 0 )
  {
    v10 = (unsigned int)CallbackArray;
    v11 = 107LL;
LABEL_5:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      v11,
      (__int64)"shell\\twinui\\virtualdesktops\\lib\\virtualdesktopnotifications.cpp",
      (const char *)v10);
    goto LABEL_6;
  }
  v15 = a2;
  v16 = v20;
  Microsoft::WRL::ComPtr<IInspectable>::InternalAddRef((__int64 *)&v16);
  v17 = *a3;
  Microsoft::WRL::ComPtr<IInspectable>::InternalAddRef(&v17);
  v18 = *a4;
  Microsoft::WRL::ComPtr<IInspectable>::InternalAddRef(&v18);
  v9 = Windows::Internal::ComTaskPool::QueueTask__lambda_37c6abc8857c5947f878f8efaef0a428___(
         v13,
         v12,
         *(_DWORD *)(a1 + 104),
         &v15);
  lambda_37c6abc8857c5947f878f8efaef0a428_::__lambda_37c6abc8857c5947f878f8efaef0a428_(&v15);
  if ( v9 < 0 )
  {
    v10 = (unsigned int)v9;
    v11 = 123LL;
    goto LABEL_5;
  }
LABEL_6:
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v20);
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease(a3);
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease(a4);
  return (unsigned int)v9;
}
