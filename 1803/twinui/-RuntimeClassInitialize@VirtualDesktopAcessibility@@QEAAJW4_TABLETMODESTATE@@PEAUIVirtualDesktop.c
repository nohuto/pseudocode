/*
 * XREFs of ?RuntimeClassInitialize@VirtualDesktopAcessibility@@QEAAJW4_TABLETMODESTATE@@PEAUIVirtualDesktopNotificationServicePrivate@@PEAUIVirtualDesktopCollection@@PEAUIVirtualDesktopManagerPrivate@@PEAUIVirtualDesktopLock@@@Z @ 0x18038D3C4
 * Callers:
 *     ??$MakeAndInitialize@VVirtualDesktopAcessibility@@V1@AEAW4_TABLETMODESTATE@@AEAPEAUIVirtualDesktopNotificationServicePrivate@@AEAPEAUIVirtualDesktopCollection@@AEAPEAUIVirtualDesktopManagerPrivate@@AEAPEAUIVirtualDesktopLock@@@Details@WRL@Microsoft@@YAJPEAPEAVVirtualDesktopAcessibility@@AEAW4_TABLETMODESTATE@@AEAPEAUIVirtualDesktopNotificationServicePrivate@@AEAPEAUIVirtualDesktopCollection@@AEAPEAUIVirtualDesktopManagerPrivate@@AEAPEAUIVirtualDesktopLock@@@Z @ 0x18038CCE8 (--$MakeAndInitialize@VVirtualDesktopAcessibility@@V1@AEAW4_TABLETMODESTATE@@AEAPEAUIVirtualDeskt.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180020E44 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_Initialize@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_K@Z @ 0x18003EDBC (-_Initialize@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_.c)
 *     ??4?$ComPtr@UISwitchThumbnailDeviceManager@@@WRL@Microsoft@@QEAAAEAV012@PEAUISwitchThumbnailDeviceManager@@@Z @ 0x180051228 (--4-$ComPtr@UISwitchThumbnailDeviceManager@@@WRL@Microsoft@@QEAAAEAV012@PEAUISwitchThumbnailDevi.c)
 *     ?FindAndSize@ResourceString@Internal@Windows@@SA_NPEAUHINSTANCE__@@IGPEAPEBGPEAG@Z @ 0x1800AB40C (-FindAndSize@ResourceString@Internal@Windows@@SA_NPEAUHINSTANCE__@@IGPEAPEBGPEAG@Z.c)
 *     ??$Register@UIVirtualDesktopNotificationServicePrivate@@P81@EAAJPEAUIVirtualDesktopNotification@@PEAK@ZP81@EAAJK@ZPEAVVirtualDesktopAcessibility@@@SmartCookie@@QEAAJPEAUIVirtualDesktopNotificationServicePrivate@@P81@EAAJPEAUIVirtualDesktopNotification@@PEAK@ZP81@EAAJK@ZPEAVVirtualDesktopAcessibility@@@Z @ 0x18038CDCC (--$Register@UIVirtualDesktopNotificationServicePrivate@@P81@EAAJPEAUIVirtualDesktopNotification@.c)
 *     ?RecalculateDesktopName@VirtualDesktopAcessibility@@AEAAJXZ @ 0x18038D224 (-RecalculateDesktopName@VirtualDesktopAcessibility@@AEAAJXZ.c)
 */

__int64 __fastcall VirtualDesktopAcessibility::RuntimeClassInitialize(
        __int64 *a1,
        int a2,
        __int64 a3,
        __int64 a4,
        __int64 a5,
        __int64 a6)
{
  __int64 v9; // r8
  int v10; // ebx
  __int64 v11; // r8
  __int64 v12; // rdx
  __int64 v13; // r9
  unsigned __int16 *v15; // [rsp+30h] [rbp-18h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]
  unsigned __int16 v17; // [rsp+50h] [rbp+8h] BYREF

  Microsoft::WRL::ComPtr<ISwitchThumbnailDeviceManager>::operator=(a1 + 23, a4);
  Microsoft::WRL::ComPtr<ISwitchThumbnailDeviceManager>::operator=(a1 + 24, a5);
  Microsoft::WRL::ComPtr<ISwitchThumbnailDeviceManager>::operator=(a1 + 26, a6);
  v10 = SmartCookie::Register<IVirtualDesktopNotificationServicePrivate,long (IVirtualDesktopNotificationServicePrivate::*)(IVirtualDesktopNotification *,unsigned long *),long (IVirtualDesktopNotificationServicePrivate::*)(unsigned long),VirtualDesktopAcessibility *>(
          (__int64)(a1 + 8),
          a3,
          v9);
  if ( v10 >= 0 )
  {
    if ( a2 )
    {
      v10 = -2147467259;
      if ( !Windows::Internal::ResourceString::FindAndSize(
              (HINSTANCE)&_ImageBase,
              0x34BEu,
              v11,
              (const unsigned __int16 **)&v15,
              &v17)
        || (v10 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
                    a1 + 27,
                    (__int64)v15,
                    v17,
                    v13),
            v10 < 0) )
      {
        v12 = 124LL;
        goto LABEL_10;
      }
    }
    else
    {
      v10 = VirtualDesktopAcessibility::RecalculateDesktopName((VirtualDesktopAcessibility *)a1);
      if ( v10 < 0 )
      {
        v12 = 119LL;
        goto LABEL_10;
      }
    }
    return 0LL;
  }
  v12 = 115LL;
LABEL_10:
  wil::details::in1diag3::Return_Hr(
    retaddr,
    v12,
    (__int64)"shell\\twinui\\virtualdesktops\\lib\\virtualdesktopaccessibility.cpp",
    (const char *)(unsigned int)v10);
  return (unsigned int)v10;
}
